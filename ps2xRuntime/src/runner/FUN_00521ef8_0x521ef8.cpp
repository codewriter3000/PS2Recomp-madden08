#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_00521ef8
// Address: 0x521ef8 - 0x521f90
void FUN_00521ef8_0x521ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521ef8_0x521ef8");
#endif

    switch (ctx->pc) {
        case 0x521ef8u: goto label_521ef8;
        case 0x521efcu: goto label_521efc;
        case 0x521f00u: goto label_521f00;
        case 0x521f04u: goto label_521f04;
        case 0x521f08u: goto label_521f08;
        case 0x521f0cu: goto label_521f0c;
        case 0x521f10u: goto label_521f10;
        case 0x521f14u: goto label_521f14;
        case 0x521f18u: goto label_521f18;
        case 0x521f1cu: goto label_521f1c;
        case 0x521f20u: goto label_521f20;
        case 0x521f24u: goto label_521f24;
        case 0x521f28u: goto label_521f28;
        case 0x521f2cu: goto label_521f2c;
        case 0x521f30u: goto label_521f30;
        case 0x521f34u: goto label_521f34;
        case 0x521f38u: goto label_521f38;
        case 0x521f3cu: goto label_521f3c;
        case 0x521f40u: goto label_521f40;
        case 0x521f44u: goto label_521f44;
        case 0x521f48u: goto label_521f48;
        case 0x521f4cu: goto label_521f4c;
        case 0x521f50u: goto label_521f50;
        case 0x521f54u: goto label_521f54;
        case 0x521f58u: goto label_521f58;
        case 0x521f5cu: goto label_521f5c;
        case 0x521f60u: goto label_521f60;
        case 0x521f64u: goto label_521f64;
        case 0x521f68u: goto label_521f68;
        case 0x521f6cu: goto label_521f6c;
        case 0x521f70u: goto label_521f70;
        case 0x521f74u: goto label_521f74;
        case 0x521f78u: goto label_521f78;
        case 0x521f7cu: goto label_521f7c;
        case 0x521f80u: goto label_521f80;
        case 0x521f84u: goto label_521f84;
        case 0x521f88u: goto label_521f88;
        case 0x521f8cu: goto label_521f8c;
        default: break;
    }

    ctx->pc = 0x521ef8u;

label_521ef8:
    // 0x521ef8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x521ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_521efc:
    // 0x521efc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x521efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_521f00:
    // 0x521f00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x521f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_521f04:
    // 0x521f04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x521f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_521f08:
    // 0x521f08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_521f0c:
    // 0x521f0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x521f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_521f10:
    // 0x521f10: 0x2451bbc0  addiu       $s1, $v0, -0x4440
    ctx->pc = 0x521f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949824));
label_521f14:
    // 0x521f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_521f18:
    // 0x521f18: 0x2412001c  addiu       $s2, $zero, 0x1C
    ctx->pc = 0x521f18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_521f1c:
    // 0x521f1c: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x521f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_521f20:
    // 0x521f20: 0x8e0300a8  lw          $v1, 0xA8($s0)
    ctx->pc = 0x521f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_521f24:
    // 0x521f24: 0x923818  mult        $a3, $a0, $s2
    ctx->pc = 0x521f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_521f28:
    // 0x521f28: 0xae0500a4  sw          $a1, 0xA4($s0)
    ctx->pc = 0x521f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 5));
label_521f2c:
    // 0x521f2c: 0xae0300b0  sw          $v1, 0xB0($s0)
    ctx->pc = 0x521f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 3));
label_521f30:
    // 0x521f30: 0xae0600a8  sw          $a2, 0xA8($s0)
    ctx->pc = 0x521f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 6));
label_521f34:
    // 0x521f34: 0xae0400ac  sw          $a0, 0xAC($s0)
    ctx->pc = 0x521f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 4));
label_521f38:
    // 0x521f38: 0x2271021  addu        $v0, $s1, $a3
    ctx->pc = 0x521f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_521f3c:
    // 0x521f3c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x521f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_521f40:
    // 0x521f40: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_521f44:
    if (ctx->pc == 0x521F44u) {
        ctx->pc = 0x521F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F40u;
        // 0x521f44: 0xf11821  addu        $v1, $a3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521F48u;
        goto label_521f48;
    }
    ctx->pc = 0x521F40u;
    {
        const bool branch_taken_0x521f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x521F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F40u;
        // 0x521f44: 0xf11821  addu        $v1, $a3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521f40) {
            ctx->pc = 0x521F54u;
            goto label_521f54;
        }
    }
    ctx->pc = 0x521F48u;
label_521f48:
    // 0x521f48: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x521f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_521f4c:
    // 0x521f4c: 0x40f809  jalr        $v0
label_521f50:
    if (ctx->pc == 0x521F50u) {
        ctx->pc = 0x521F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F4Cu;
        // 0x521f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521F54u;
        goto label_521f54;
    }
    ctx->pc = 0x521F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x521F54u);
        ctx->pc = 0x521F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F4Cu;
        // 0x521f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521F4Cu, 0x521F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521F54u;
label_521f54:
    // 0x521f54: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x521f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
label_521f58:
    // 0x521f58: 0x522018  mult        $a0, $v0, $s2
    ctx->pc = 0x521f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_521f5c:
    // 0x521f5c: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x521f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_521f60:
    // 0x521f60: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x521f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_521f64:
    // 0x521f64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_521f68:
    if (ctx->pc == 0x521F68u) {
        ctx->pc = 0x521F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F64u;
        // 0x521f68: 0x911821  addu        $v1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521F6Cu;
        goto label_521f6c;
    }
    ctx->pc = 0x521F64u;
    {
        const bool branch_taken_0x521f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F64u;
        // 0x521f68: 0x911821  addu        $v1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521f64) {
            ctx->pc = 0x521F78u;
            goto label_521f78;
        }
    }
    ctx->pc = 0x521F6Cu;
label_521f6c:
    // 0x521f6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x521f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_521f70:
    // 0x521f70: 0x40f809  jalr        $v0
label_521f74:
    if (ctx->pc == 0x521F74u) {
        ctx->pc = 0x521F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F70u;
        // 0x521f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521F78u;
        goto label_521f78;
    }
    ctx->pc = 0x521F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x521F78u);
        ctx->pc = 0x521F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F70u;
        // 0x521f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521F70u, 0x521F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x521F78u;
label_521f78:
    // 0x521f78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x521f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_521f7c:
    // 0x521f7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x521f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_521f80:
    // 0x521f80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x521f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_521f84:
    // 0x521f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_521f88:
    // 0x521f88: 0x3e00008  jr          $ra
label_521f8c:
    if (ctx->pc == 0x521F8Cu) {
        ctx->pc = 0x521F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F88u;
        // 0x521f8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x521F90u;
        goto label_fallthrough_0x521f88;
    }
    ctx->pc = 0x521F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521F88u;
        // 0x521f8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x521f88:
    ctx->pc = 0x521F90u;
}
