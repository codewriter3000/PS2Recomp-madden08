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

// Function: sub_006CC130
// Address: 0x6cc130 - 0x6cc1c8
void sub_006CC130_0x6cc130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CC130_0x6cc130");
#endif

    switch (ctx->pc) {
        case 0x6cc140u: goto label_6cc140;
        case 0x6cc170u: goto label_6cc170;
        case 0x6cc17cu: goto label_6cc17c;
        case 0x6cc198u: goto label_6cc198;
        default: break;
    }

    ctx->pc = 0x6cc130u;

    // 0x6cc130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cc134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cc134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cc138: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6CC138u;
    SET_GPR_U32(ctx, 31, 0x6CC140u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6CC138u, 0x6CC140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC140u;
label_6cc140:
    // 0x6cc140: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6cc140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6cc144: 0xa382be22  sb          $v0, -0x41DE($gp)
    ctx->pc = 0x6cc144u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950434), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cc148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc14c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6CC14Cu;
    {
        const bool branch_taken_0x6cc14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CC150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC14Cu;
        // 0x6cc150: 0xa780be24  sh          $zero, -0x41DC($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294950436), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc14c) {
            ctx->pc = 0x6CC1A0u;
            goto label_6cc1a0;
        }
    }
    ctx->pc = 0x6CC154u;
    // 0x6cc154: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x6cc154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x6cc158: 0x3c03594a  lui         $v1, 0x594A
    ctx->pc = 0x6cc158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22858 << 16));
    // 0x6cc15c: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x6cc15cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x6cc160: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x6cc160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x6cc164: 0xaf83be2c  sw          $v1, -0x41D4($gp)
    ctx->pc = 0x6cc164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950444), GPR_U32(ctx, 3));
    // 0x6cc168: 0xc076a88  jal         func_1DAA20
    ctx->pc = 0x6CC168u;
    SET_GPR_U32(ctx, 31, 0x6CC170u);
    ctx->pc = 0x6CC16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC168u;
    // 0x6cc16c: 0xaf82be30  sw          $v0, -0x41D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950448), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA20u, 0x6CC168u, 0x6CC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC170u;
label_6cc170:
    // 0x6cc170: 0x3c04006d  lui         $a0, 0x6D
    ctx->pc = 0x6cc170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)109 << 16));
    // 0x6cc174: 0xc076b38  jal         func_1DACE0
    ctx->pc = 0x6CC174u;
    SET_GPR_U32(ctx, 31, 0x6CC17Cu);
    ctx->pc = 0x6CC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC174u;
    // 0x6cc178: 0x2484c080  addiu       $a0, $a0, -0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DACE0u, 0x6CC174u, 0x6CC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC17Cu;
label_6cc17c:
    // 0x6cc17c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc180: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc184: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc188: 0x24a59588  addiu       $a1, $a1, -0x6A78
    ctx->pc = 0x6cc188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940040));
    // 0x6cc18c: 0xaf80be34  sw          $zero, -0x41CC($gp)
    ctx->pc = 0x6cc18cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 0));
    // 0x6cc190: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC190u;
    SET_GPR_U32(ctx, 31, 0x6CC198u);
    ctx->pc = 0x6CC194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC190u;
    // 0x6cc194: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC190u, 0x6CC198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC198u;
label_6cc198:
    // 0x6cc198: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC198u;
    {
        const bool branch_taken_0x6cc198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC198u;
        // 0x6cc19c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc198) {
            ctx->pc = 0x6CC1BCu;
            goto label_6cc1bc;
        }
    }
    ctx->pc = 0x6CC1A0u;
label_6cc1a0:
    // 0x6cc1a0: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x6cc1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x6cc1a4: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x6cc1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x6cc1a8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x6cc1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x6cc1ac: 0x34634749  ori         $v1, $v1, 0x4749
    ctx->pc = 0x6cc1acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18249);
    // 0x6cc1b0: 0xaf82be30  sw          $v0, -0x41D0($gp)
    ctx->pc = 0x6cc1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950448), GPR_U32(ctx, 2));
    // 0x6cc1b4: 0xaf83be2c  sw          $v1, -0x41D4($gp)
    ctx->pc = 0x6cc1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950444), GPR_U32(ctx, 3));
    // 0x6cc1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cc1bc:
    // 0x6cc1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC1BCu;
        // 0x6cc1c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC1C4u;
    // 0x6cc1c4: 0x0  nop
    ctx->pc = 0x6cc1c4u;
    // NOP
}
