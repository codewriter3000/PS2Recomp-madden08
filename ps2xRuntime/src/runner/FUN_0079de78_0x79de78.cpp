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

// Function: FUN_0079de78
// Address: 0x79de78 - 0x79df98
void FUN_0079de78_0x79de78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079de78_0x79de78");
#endif

    switch (ctx->pc) {
        case 0x79deb0u: goto label_79deb0;
        case 0x79dec0u: goto label_79dec0;
        case 0x79dee8u: goto label_79dee8;
        case 0x79df08u: goto label_79df08;
        case 0x79df50u: goto label_79df50;
        default: break;
    }

    ctx->pc = 0x79de78u;

    // 0x79de78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79de78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79de7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79de7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x79de80: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79de80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x79de84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x79de84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79de88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x79de88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79de8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x79de8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79de90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79de90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x79de94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x79de98: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x79de98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79de9c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79DE9Cu;
    {
        const bool branch_taken_0x79de9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DE9Cu;
        // 0x79dea0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79de9c) {
            ctx->pc = 0x79DEB4u;
            goto label_79deb4;
        }
    }
    ctx->pc = 0x79DEA4u;
    // 0x79dea4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79dea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79dea8: 0xc1e51c0  jal         func_794700
    ctx->pc = 0x79DEA8u;
    SET_GPR_U32(ctx, 31, 0x79DEB0u);
    ctx->pc = 0x79DEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DEA8u;
    // 0x79deac: 0x92250031  lbu         $a1, 0x31($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79DEA8u, 0x79DEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DEB0u;
label_79deb0:
    // 0x79deb0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x79deb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_79deb4:
    // 0x79deb4: 0x5a400031  blezl       $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x79DEB4u;
    {
        const bool branch_taken_0x79deb4 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x79deb4) {
            ctx->pc = 0x79DEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DEB4u;
            // 0x79deb8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DEBCu;
    // 0x79debc: 0x0  nop
    ctx->pc = 0x79debcu;
    // NOP
label_79dec0:
    // 0x79dec0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79dec4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x79dec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x79dec8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x79dec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79decc: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x79DECCu;
    {
        const bool branch_taken_0x79decc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79decc) {
            ctx->pc = 0x79DED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DECCu;
            // 0x79ded0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DF20u;
            goto label_79df20;
        }
    }
    ctx->pc = 0x79DED4u;
    // 0x79ded4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x79ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x79ded8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x79ded8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dedc: 0x92250031  lbu         $a1, 0x31($s1)
    ctx->pc = 0x79dedcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
    // 0x79dee0: 0xc1e5134  jal         func_7944D0
    ctx->pc = 0x79DEE0u;
    SET_GPR_U32(ctx, 31, 0x79DEE8u);
    ctx->pc = 0x79DEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DEE0u;
    // 0x79dee4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79DEE0u, 0x79DEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DEE8u;
label_79dee8:
    // 0x79dee8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79DEE8u;
    {
        const bool branch_taken_0x79dee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEE8u;
        // 0x79deec: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dee8) {
            ctx->pc = 0x79DF10u;
            goto label_79df10;
        }
    }
    ctx->pc = 0x79DEF0u;
    // 0x79def0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x79def0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79def4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x79DEF4u;
    {
        const bool branch_taken_0x79def4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DEF4u;
        // 0x79def8: 0x123080  sll         $a2, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79def4) {
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DEFCu;
    // 0x79defc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x79defcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79df00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79DF00u;
    SET_GPR_U32(ctx, 31, 0x79DF08u);
    ctx->pc = 0x79DF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DF00u;
    // 0x79df04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79DF00u, 0x79DF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DF08u;
label_79df08:
    // 0x79df08: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x79DF08u;
    {
        const bool branch_taken_0x79df08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF08u;
        // 0x79df0c: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df08) {
            ctx->pc = 0x79DF7Cu;
            goto label_79df7c;
        }
    }
    ctx->pc = 0x79DF10u;
label_79df10:
    // 0x79df10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x79df10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79df14: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x79df14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x79df18: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x79df18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x79df1c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x79df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_79df20:
    // 0x79df20: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x79df20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79df24: 0x92240030  lbu         $a0, 0x30($s1)
    ctx->pc = 0x79df24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x79df28: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x79df28u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x79df2c: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x79df2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x79df30: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79DF30u;
    {
        const bool branch_taken_0x79df30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF30u;
        // 0x79df34: 0x243800b  movn        $s0, $s2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df30) {
            ctx->pc = 0x79DF50u;
            goto label_79df50;
        }
    }
    ctx->pc = 0x79DF38u;
    // 0x79df38: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x79df38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x79df3c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x79df3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x79df40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x79df40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79df44: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79df44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79df48: 0xc1e7a0a  jal         func_79E828
    ctx->pc = 0x79DF48u;
    SET_GPR_U32(ctx, 31, 0x79DF50u);
    ctx->pc = 0x79DF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DF48u;
    // 0x79df4c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E828u, 0x79DF48u, 0x79DF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DF50u;
label_79df50:
    // 0x79df50: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x79df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79df54: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79df54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x79df58: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x79df58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79df5c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x79df5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x79df60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x79df60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x79df64: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x79df64u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x79df68: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x79df68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x79df6c: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x79df6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x79df70: 0x1e40ffd3  bgtz        $s2, . + 4 + (-0x2D << 2)
    ctx->pc = 0x79DF70u;
    {
        const bool branch_taken_0x79df70 = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x79DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF70u;
        // 0x79df74: 0xae24002c  sw          $a0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79df70) {
            ctx->pc = 0x79DEC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79dec0;
        }
    }
    ctx->pc = 0x79DF78u;
    // 0x79df78: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x79df78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_79df7c:
    // 0x79df7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79df7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79df80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79df80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79df84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79df84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79df88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79df88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79df8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79df8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79df90: 0x3e00008  jr          $ra
    ctx->pc = 0x79DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DF90u;
        // 0x79df94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DF98u;
}
