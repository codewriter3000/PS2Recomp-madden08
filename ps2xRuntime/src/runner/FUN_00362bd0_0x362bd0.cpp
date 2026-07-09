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

// Function: FUN_00362bd0
// Address: 0x362bd0 - 0x362c3c
void FUN_00362bd0_0x362bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362bd0_0x362bd0");
#endif

    switch (ctx->pc) {
        case 0x362bd0u: goto label_362bd0;
        case 0x362bd4u: goto label_362bd4;
        case 0x362bd8u: goto label_362bd8;
        case 0x362bdcu: goto label_362bdc;
        case 0x362be0u: goto label_362be0;
        case 0x362be4u: goto label_362be4;
        case 0x362be8u: goto label_362be8;
        case 0x362becu: goto label_362bec;
        case 0x362bf0u: goto label_362bf0;
        case 0x362bf4u: goto label_362bf4;
        case 0x362bf8u: goto label_362bf8;
        case 0x362bfcu: goto label_362bfc;
        case 0x362c00u: goto label_362c00;
        case 0x362c04u: goto label_362c04;
        case 0x362c08u: goto label_362c08;
        case 0x362c0cu: goto label_362c0c;
        case 0x362c10u: goto label_362c10;
        case 0x362c14u: goto label_362c14;
        case 0x362c18u: goto label_362c18;
        case 0x362c1cu: goto label_362c1c;
        case 0x362c20u: goto label_362c20;
        case 0x362c24u: goto label_362c24;
        case 0x362c28u: goto label_362c28;
        case 0x362c2cu: goto label_362c2c;
        case 0x362c30u: goto label_362c30;
        case 0x362c34u: goto label_362c34;
        case 0x362c38u: goto label_362c38;
        default: break;
    }

    ctx->pc = 0x362bd0u;

label_362bd0:
    // 0x362bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362bd4:
    // 0x362bd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362bd8:
    // 0x362bd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362bdc:
    // 0x362bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362be0:
    // 0x362be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362be4:
    // 0x362be4: 0x2611005c  addiu       $s1, $s0, 0x5C
    ctx->pc = 0x362be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_362be8:
    // 0x362be8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x362be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362bec:
    // 0x362bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362bf0:
    // 0x362bf0: 0xc117b32  jal         func_45ECC8
label_362bf4:
    if (ctx->pc == 0x362BF4u) {
        ctx->pc = 0x362BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BF0u;
        // 0x362bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BF8u;
        goto label_362bf8;
    }
    ctx->pc = 0x362BF0u;
    SET_GPR_U32(ctx, 31, 0x362BF8u);
    ctx->pc = 0x362BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362BF0u;
    // 0x362bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x362BF0u, 0x362BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362BF8u;
label_362bf8:
    // 0x362bf8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_362bfc:
    if (ctx->pc == 0x362BFCu) {
        ctx->pc = 0x362BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BF8u;
        // 0x362bfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C00u;
        goto label_362c00;
    }
    ctx->pc = 0x362BF8u;
    {
        const bool branch_taken_0x362bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362bf8) {
            ctx->pc = 0x362BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362BF8u;
            // 0x362bfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362C28u;
            goto label_362c28;
        }
    }
    ctx->pc = 0x362C00u;
label_362c00:
    // 0x362c00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362c04:
    // 0x362c04: 0xc117b46  jal         func_45ED18
label_362c08:
    if (ctx->pc == 0x362C08u) {
        ctx->pc = 0x362C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C04u;
        // 0x362c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C0Cu;
        goto label_362c0c;
    }
    ctx->pc = 0x362C04u;
    SET_GPR_U32(ctx, 31, 0x362C0Cu);
    ctx->pc = 0x362C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362C04u;
    // 0x362c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x362C04u, 0x362C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362C0Cu;
label_362c0c:
    // 0x362c0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x362c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_362c10:
    // 0x362c10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x362c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_362c14:
    // 0x362c14: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x362c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_362c18:
    // 0x362c18: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x362c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_362c1c:
    // 0x362c1c: 0x60f809  jalr        $v1
label_362c20:
    if (ctx->pc == 0x362C20u) {
        ctx->pc = 0x362C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C1Cu;
        // 0x362c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C24u;
        goto label_362c24;
    }
    ctx->pc = 0x362C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362C24u);
        ctx->pc = 0x362C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C1Cu;
        // 0x362c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362C1Cu, 0x362C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362C24u;
label_362c24:
    // 0x362c24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x362c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362c28:
    // 0x362c28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362c2c:
    // 0x362c2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362c30:
    // 0x362c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362c34:
    // 0x362c34: 0x3e00008  jr          $ra
label_362c38:
    if (ctx->pc == 0x362C38u) {
        ctx->pc = 0x362C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C34u;
        // 0x362c38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C3Cu;
        goto label_fallthrough_0x362c34;
    }
    ctx->pc = 0x362C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C34u;
        // 0x362c38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362c34:
    ctx->pc = 0x362C3Cu;
}
