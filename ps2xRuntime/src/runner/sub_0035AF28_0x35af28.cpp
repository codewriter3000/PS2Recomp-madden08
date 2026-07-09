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

// Function: sub_0035AF28
// Address: 0x35af28 - 0x35afd0
void sub_0035AF28_0x35af28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035AF28_0x35af28");
#endif

    switch (ctx->pc) {
        case 0x35af58u: goto label_35af58;
        case 0x35af60u: goto label_35af60;
        case 0x35af74u: goto label_35af74;
        case 0x35af80u: goto label_35af80;
        case 0x35afa4u: goto label_35afa4;
        case 0x35afb0u: goto label_35afb0;
        default: break;
    }

    ctx->pc = 0x35af28u;

    // 0x35af28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35af2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35af2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35af30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35af34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35af34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35af38: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35af38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35af40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35af40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35af44: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x35af44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x35af48: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x35AF48u;
    {
        const bool branch_taken_0x35af48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AF48u;
        // 0x35af4c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35af48) {
            ctx->pc = 0x35AFB0u;
            goto label_35afb0;
        }
    }
    ctx->pc = 0x35AF50u;
    // 0x35af50: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35AF50u;
    SET_GPR_U32(ctx, 31, 0x35AF58u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35AF50u, 0x35AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AF58u;
label_35af58:
    // 0x35af58: 0xc11717c  jal         func_45C5F0
    ctx->pc = 0x35AF58u;
    SET_GPR_U32(ctx, 31, 0x35AF60u);
    ctx->pc = 0x35AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AF58u;
    // 0x35af5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x35AF58u, 0x35AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AF60u;
label_35af60:
    // 0x35af60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35af60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35af64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35af68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af6c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35AF6Cu;
    SET_GPR_U32(ctx, 31, 0x35AF74u);
    ctx->pc = 0x35AF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AF6Cu;
    // 0x35af70: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35AF6Cu, 0x35AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AF74u;
label_35af74:
    // 0x35af74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35af74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af78: 0xc0db2e0  jal         func_36CB80
    ctx->pc = 0x35AF78u;
    SET_GPR_U32(ctx, 31, 0x35AF80u);
    ctx->pc = 0x35AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AF78u;
    // 0x35af7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB80u, 0x35AF78u, 0x35AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AF80u;
label_35af80:
    // 0x35af80: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35af80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35af84: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x35af84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x35af88: 0x24639ab0  addiu       $v1, $v1, -0x6550
    ctx->pc = 0x35af88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941360));
    // 0x35af8c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x35af8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x35af90: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x35af90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x35af94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35af94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35af98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35af9c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35AF9Cu;
    SET_GPR_U32(ctx, 31, 0x35AFA4u);
    ctx->pc = 0x35AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AF9Cu;
    // 0x35afa0: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35AF9Cu, 0x35AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AFA4u;
label_35afa4:
    // 0x35afa4: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x35afa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x35afa8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x35AFA8u;
    SET_GPR_U32(ctx, 31, 0x35AFB0u);
    ctx->pc = 0x35AFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AFA8u;
    // 0x35afac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35AFA8u, 0x35AFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AFB0u;
label_35afb0:
    // 0x35afb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35afb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35afb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35afb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35afb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35afb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35afbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35afbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35afc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35afc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35afc4: 0x3e00008  jr          $ra
    ctx->pc = 0x35AFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AFC4u;
        // 0x35afc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AFCCu;
    // 0x35afcc: 0x0  nop
    ctx->pc = 0x35afccu;
    // NOP
}
