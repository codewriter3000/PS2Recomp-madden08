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

// Function: FUN_00462bc8
// Address: 0x462bc8 - 0x462c44
void FUN_00462bc8_0x462bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462bc8_0x462bc8");
#endif

    switch (ctx->pc) {
        case 0x462bc8u: goto label_462bc8;
        case 0x462bccu: goto label_462bcc;
        case 0x462bd0u: goto label_462bd0;
        case 0x462bd4u: goto label_462bd4;
        case 0x462bd8u: goto label_462bd8;
        case 0x462bdcu: goto label_462bdc;
        case 0x462be0u: goto label_462be0;
        case 0x462be4u: goto label_462be4;
        case 0x462be8u: goto label_462be8;
        case 0x462becu: goto label_462bec;
        case 0x462bf0u: goto label_462bf0;
        case 0x462bf4u: goto label_462bf4;
        case 0x462bf8u: goto label_462bf8;
        case 0x462bfcu: goto label_462bfc;
        case 0x462c00u: goto label_462c00;
        case 0x462c04u: goto label_462c04;
        case 0x462c08u: goto label_462c08;
        case 0x462c0cu: goto label_462c0c;
        case 0x462c10u: goto label_462c10;
        case 0x462c14u: goto label_462c14;
        case 0x462c18u: goto label_462c18;
        case 0x462c1cu: goto label_462c1c;
        case 0x462c20u: goto label_462c20;
        case 0x462c24u: goto label_462c24;
        case 0x462c28u: goto label_462c28;
        case 0x462c2cu: goto label_462c2c;
        case 0x462c30u: goto label_462c30;
        case 0x462c34u: goto label_462c34;
        case 0x462c38u: goto label_462c38;
        case 0x462c3cu: goto label_462c3c;
        case 0x462c40u: goto label_462c40;
        default: break;
    }

    ctx->pc = 0x462bc8u;

label_462bc8:
    // 0x462bc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x462bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_462bcc:
    // 0x462bcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x462bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_462bd0:
    // 0x462bd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x462bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_462bd4:
    // 0x462bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462bd8:
    // 0x462bd8: 0xc117170  jal         func_45C5C0
label_462bdc:
    if (ctx->pc == 0x462BDCu) {
        ctx->pc = 0x462BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BD8u;
        // 0x462bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BE0u;
        goto label_462be0;
    }
    ctx->pc = 0x462BD8u;
    SET_GPR_U32(ctx, 31, 0x462BE0u);
    ctx->pc = 0x462BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BD8u;
    // 0x462bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462BD8u, 0x462BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BE0u;
label_462be0:
    // 0x462be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462be4:
    // 0x462be4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462be8:
    // 0x462be8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462bec:
    // 0x462bec: 0xc11600c  jal         func_458030
label_462bf0:
    if (ctx->pc == 0x462BF0u) {
        ctx->pc = 0x462BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BECu;
        // 0x462bf0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BF4u;
        goto label_462bf4;
    }
    ctx->pc = 0x462BECu;
    SET_GPR_U32(ctx, 31, 0x462BF4u);
    ctx->pc = 0x462BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BECu;
    // 0x462bf0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x462BECu, 0x462BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BF4u;
label_462bf4:
    // 0x462bf4: 0xc102b8e  jal         func_40AE38
label_462bf8:
    if (ctx->pc == 0x462BF8u) {
        ctx->pc = 0x462BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BF4u;
        // 0x462bf8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BFCu;
        goto label_462bfc;
    }
    ctx->pc = 0x462BF4u;
    SET_GPR_U32(ctx, 31, 0x462BFCu);
    ctx->pc = 0x462BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BF4u;
    // 0x462bf8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x462BF4u, 0x462BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BFCu;
label_462bfc:
    // 0x462bfc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x462bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_462c00:
    // 0x462c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462c04:
    // 0x462c04: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x462c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_462c08:
    // 0x462c08: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x462c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_462c0c:
    // 0x462c0c: 0x40f809  jalr        $v0
label_462c10:
    if (ctx->pc == 0x462C10u) {
        ctx->pc = 0x462C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C0Cu;
        // 0x462c10: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C14u;
        goto label_462c14;
    }
    ctx->pc = 0x462C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462C14u);
        ctx->pc = 0x462C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C0Cu;
        // 0x462c10: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462C0Cu, 0x462C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462C14u;
label_462c14:
    // 0x462c14: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x462c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_462c18:
    // 0x462c18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462c1c:
    // 0x462c1c: 0xc1029b8  jal         func_40A6E0
label_462c20:
    if (ctx->pc == 0x462C20u) {
        ctx->pc = 0x462C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C1Cu;
        // 0x462c20: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C24u;
        goto label_462c24;
    }
    ctx->pc = 0x462C1Cu;
    SET_GPR_U32(ctx, 31, 0x462C24u);
    ctx->pc = 0x462C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462C1Cu;
    // 0x462c20: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x462C1Cu, 0x462C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462C24u;
label_462c24:
    // 0x462c24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462c28:
    // 0x462c28: 0xc11608c  jal         func_458230
label_462c2c:
    if (ctx->pc == 0x462C2Cu) {
        ctx->pc = 0x462C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C28u;
        // 0x462c2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C30u;
        goto label_462c30;
    }
    ctx->pc = 0x462C28u;
    SET_GPR_U32(ctx, 31, 0x462C30u);
    ctx->pc = 0x462C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462C28u;
    // 0x462c2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462C28u, 0x462C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462C30u;
label_462c30:
    // 0x462c30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x462c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462c34:
    // 0x462c34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x462c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462c38:
    // 0x462c38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_462c3c:
    // 0x462c3c: 0x3e00008  jr          $ra
label_462c40:
    if (ctx->pc == 0x462C40u) {
        ctx->pc = 0x462C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C3Cu;
        // 0x462c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C44u;
        goto label_fallthrough_0x462c3c;
    }
    ctx->pc = 0x462C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C3Cu;
        // 0x462c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462c3c:
    ctx->pc = 0x462C44u;
}
