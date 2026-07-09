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

// Function: sub_00385EA8
// Address: 0x385ea8 - 0x385fb0
void sub_00385EA8_0x385ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385EA8_0x385ea8");
#endif

    switch (ctx->pc) {
        case 0x385ec8u: goto label_385ec8;
        case 0x385ed0u: goto label_385ed0;
        case 0x385ed8u: goto label_385ed8;
        case 0x385f64u: goto label_385f64;
        case 0x385f70u: goto label_385f70;
        case 0x385f7cu: goto label_385f7c;
        case 0x385f88u: goto label_385f88;
        case 0x385f9cu: goto label_385f9c;
        default: break;
    }

    ctx->pc = 0x385ea8u;

    // 0x385ea8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x385ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x385eac: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x385eacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x385eb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x385eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x385eb4: 0x24c60660  addiu       $a2, $a2, 0x660
    ctx->pc = 0x385eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1632));
    // 0x385eb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x385ec0: 0xc0e3caa  jal         func_38F2A8
    ctx->pc = 0x385EC0u;
    SET_GPR_U32(ctx, 31, 0x385EC8u);
    ctx->pc = 0x385EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385EC0u;
    // 0x385ec4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x385EC0u, 0x385EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385EC8u;
label_385ec8:
    // 0x385ec8: 0xc0de47a  jal         func_3791E8
    ctx->pc = 0x385EC8u;
    SET_GPR_U32(ctx, 31, 0x385ED0u);
    ctx->pc = 0x385ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385EC8u;
    // 0x385ecc: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3791E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3791E8u, 0x385EC8u, 0x385ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385ED0u;
label_385ed0:
    // 0x385ed0: 0xc0de48c  jal         func_379230
    ctx->pc = 0x385ED0u;
    SET_GPR_U32(ctx, 31, 0x385ED8u);
    ctx->pc = 0x385ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385ED0u;
    // 0x385ed4: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379230u, 0x385ED0u, 0x385ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385ED8u;
label_385ed8:
    // 0x385ed8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x385ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x385edc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x385edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x385ee0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x385ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x385ee4: 0x2463e460  addiu       $v1, $v1, -0x1BA0
    ctx->pc = 0x385ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960224));
    // 0x385ee8: 0x2484e440  addiu       $a0, $a0, -0x1BC0
    ctx->pc = 0x385ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960192));
    // 0x385eec: 0x24a5e488  addiu       $a1, $a1, -0x1B78
    ctx->pc = 0x385eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960264));
    // 0x385ef0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x385ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x385ef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x385ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385ef8: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x385ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x385efc: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x385efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x385f00: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x385f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x385f04: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x385f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x385f08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x385f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x385f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385f10: 0x3e00008  jr          $ra
    ctx->pc = 0x385F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385F10u;
        // 0x385f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385F18u;
    // 0x385f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x385f1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x385f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x385f20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x385f24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x385f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x385f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x385f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x385f34: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x385f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x385f38: 0x2442e460  addiu       $v0, $v0, -0x1BA0
    ctx->pc = 0x385f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960224));
    // 0x385f3c: 0x2463e440  addiu       $v1, $v1, -0x1BC0
    ctx->pc = 0x385f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960192));
    // 0x385f40: 0x2484e488  addiu       $a0, $a0, -0x1B78
    ctx->pc = 0x385f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960264));
    // 0x385f44: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x385f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x385f48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x385f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385f4c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x385f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x385f50: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x385f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x385f54: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x385F54u;
    {
        const bool branch_taken_0x385f54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x385F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385F54u;
        // 0x385f58: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385f54) {
            ctx->pc = 0x385F64u;
            goto label_385f64;
        }
    }
    ctx->pc = 0x385F5Cu;
    // 0x385f5c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x385F5Cu;
    SET_GPR_U32(ctx, 31, 0x385F64u);
    ctx->pc = 0x385F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385F5Cu;
    // 0x385f60: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x385F5Cu, 0x385F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385F64u;
label_385f64:
    // 0x385f64: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x385f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x385f68: 0xc0de492  jal         func_379248
    ctx->pc = 0x385F68u;
    SET_GPR_U32(ctx, 31, 0x385F70u);
    ctx->pc = 0x385F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385F68u;
    // 0x385f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379248u, 0x385F68u, 0x385F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385F70u;
label_385f70:
    // 0x385f70: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x385f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x385f74: 0xc0de480  jal         func_379200
    ctx->pc = 0x385F74u;
    SET_GPR_U32(ctx, 31, 0x385F7Cu);
    ctx->pc = 0x385F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385F74u;
    // 0x385f78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379200u, 0x385F74u, 0x385F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385F7Cu;
label_385f7c:
    // 0x385f7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385f80: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x385F80u;
    SET_GPR_U32(ctx, 31, 0x385F88u);
    ctx->pc = 0x385F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385F80u;
    // 0x385f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x385F80u, 0x385F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385F88u;
label_385f88:
    // 0x385f88: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x385f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x385f8c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x385F8Cu;
    {
        const bool branch_taken_0x385f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x385f8c) {
            ctx->pc = 0x385F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385F8Cu;
            // 0x385f90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385FA0u;
            goto label_385fa0;
        }
    }
    ctx->pc = 0x385F94u;
    // 0x385f94: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x385F94u;
    SET_GPR_U32(ctx, 31, 0x385F9Cu);
    ctx->pc = 0x385F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385F94u;
    // 0x385f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x385F94u, 0x385F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385F9Cu;
label_385f9c:
    // 0x385f9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385fa0:
    // 0x385fa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x385fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x385FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385FA8u;
        // 0x385fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385FB0u;
}
