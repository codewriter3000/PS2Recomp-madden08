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

// Function: sub_007DD488
// Address: 0x7dd488 - 0x7dd530
void sub_007DD488_0x7dd488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD488_0x7dd488");
#endif

    switch (ctx->pc) {
        case 0x7dd4e4u: goto label_7dd4e4;
        case 0x7dd4f8u: goto label_7dd4f8;
        case 0x7dd50cu: goto label_7dd50c;
        default: break;
    }

    ctx->pc = 0x7dd488u;

    // 0x7dd488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dd488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dd48c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dd490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dd494: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dd494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dd498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dd498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dd49c: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dd49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dd4a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dd4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dd4a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dd4a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dd4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dd4ac: 0x24529880  addiu       $s2, $v0, -0x6780
    ctx->pc = 0x7dd4acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd4b4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd4b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7dd4b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4bc: 0x8e460038  lw          $a2, 0x38($s2)
    ctx->pc = 0x7dd4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd4c0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd4c4: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x7dd4c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7dd4c8: 0x14c20010  bne         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DD4C8u;
    {
        const bool branch_taken_0x7dd4c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD4C8u;
        // 0x7dd4cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd4c8) {
            ctx->pc = 0x7DD50Cu;
            goto label_7dd50c;
        }
    }
    ctx->pc = 0x7DD4D0u;
    // 0x7dd4d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dd4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dd4d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dd4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4dc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DD4DCu;
    SET_GPR_U32(ctx, 31, 0x7DD4E4u);
    ctx->pc = 0x7DD4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD4DCu;
    // 0x7dd4e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DD4DCu, 0x7DD4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD4E4u;
label_7dd4e4:
    // 0x7dd4e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dd4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dd4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7dd4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4f0: 0xc20e57e  jal         func_8395F8
    ctx->pc = 0x7DD4F0u;
    SET_GPR_U32(ctx, 31, 0x7DD4F8u);
    ctx->pc = 0x7DD4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD4F0u;
    // 0x7dd4f4: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8395F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8395F8u, 0x7DD4F0u, 0x7DD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD4F8u;
label_7dd4f8:
    // 0x7dd4f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dd4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd4fc: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DD4FCu;
    {
        const bool branch_taken_0x7dd4fc = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7DD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD4FCu;
        // 0x7dd500: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd4fc) {
            ctx->pc = 0x7DD510u;
            goto label_7dd510;
        }
    }
    ctx->pc = 0x7DD504u;
    // 0x7dd504: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD504u;
    SET_GPR_U32(ctx, 31, 0x7DD50Cu);
    ctx->pc = 0x7DD508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD504u;
    // 0x7dd508: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD504u, 0x7DD50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD50Cu;
label_7dd50c:
    // 0x7dd50c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dd50cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dd510:
    // 0x7dd510: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dd510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd514: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dd514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dd518: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dd518u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd51c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dd51cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd524: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD524u;
        // 0x7dd528: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD52Cu;
    // 0x7dd52c: 0x0  nop
    ctx->pc = 0x7dd52cu;
    // NOP
}
