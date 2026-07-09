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

// Function: sub_006BC338
// Address: 0x6bc338 - 0x6bc3e8
void sub_006BC338_0x6bc338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BC338_0x6bc338");
#endif

    switch (ctx->pc) {
        case 0x6bc368u: goto label_6bc368;
        case 0x6bc38cu: goto label_6bc38c;
        case 0x6bc39cu: goto label_6bc39c;
        case 0x6bc3ccu: goto label_6bc3cc;
        default: break;
    }

    ctx->pc = 0x6bc338u;

    // 0x6bc338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bc338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bc33c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc340: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bc340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bc344: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bc344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bc348: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6bc348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc34c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6bc34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6bc350: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6bc350u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6bc354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc358: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6bc358u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc35c: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x6bc35cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x6bc360: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc364: 0x0  nop
    ctx->pc = 0x6bc364u;
    // NOP
label_6bc368:
    // 0x6bc368: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x6bc368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6bc36c: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BC36Cu;
    {
        const bool branch_taken_0x6bc36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x6bc36c) {
            ctx->pc = 0x6BC384u;
            goto label_6bc384;
        }
    }
    ctx->pc = 0x6BC374u;
    // 0x6bc374: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6BC374u;
    {
        const bool branch_taken_0x6bc374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bc374) {
            ctx->pc = 0x6BC394u;
            goto label_6bc394;
        }
    }
    ctx->pc = 0x6BC37Cu;
    // 0x6bc37c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6BC37Cu;
    {
        const bool branch_taken_0x6bc37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC37Cu;
        // 0x6bc380: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc37c) {
            ctx->pc = 0x6BC3A0u;
            goto label_6bc3a0;
        }
    }
    ctx->pc = 0x6BC384u;
label_6bc384:
    // 0x6bc384: 0xc1af05a  jal         func_6BC168
    ctx->pc = 0x6BC384u;
    SET_GPR_U32(ctx, 31, 0x6BC38Cu);
    ctx->pc = 0x6BC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC384u;
    // 0x6bc388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC168u, 0x6BC384u, 0x6BC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC38Cu;
label_6bc38c:
    // 0x6bc38c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BC38Cu;
    {
        const bool branch_taken_0x6bc38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC38Cu;
        // 0x6bc390: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc38c) {
            ctx->pc = 0x6BC3A0u;
            goto label_6bc3a0;
        }
    }
    ctx->pc = 0x6BC394u;
label_6bc394:
    // 0x6bc394: 0xc1af04c  jal         func_6BC130
    ctx->pc = 0x6BC394u;
    SET_GPR_U32(ctx, 31, 0x6BC39Cu);
    ctx->pc = 0x6BC398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC394u;
    // 0x6bc398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BC130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC130u, 0x6BC394u, 0x6BC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC39Cu;
label_6bc39c:
    // 0x6bc39c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6bc39cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6bc3a0:
    // 0x6bc3a0: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6BC3A0u;
    {
        const bool branch_taken_0x6bc3a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC3A0u;
        // 0x6bc3a4: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc3a0) {
            ctx->pc = 0x6BC368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc368;
        }
    }
    ctx->pc = 0x6BC3A8u;
    // 0x6bc3a8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BC3A8u;
    {
        const bool branch_taken_0x6bc3a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC3A8u;
        // 0x6bc3ac: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc3a8) {
            ctx->pc = 0x6BC3CCu;
            goto label_6bc3cc;
        }
    }
    ctx->pc = 0x6BC3B0u;
    // 0x6bc3b0: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bc3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc3b4: 0x2463c730  addiu       $v1, $v1, -0x38D0
    ctx->pc = 0x6bc3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952752));
    // 0x6bc3b8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6bc3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6bc3bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bc3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bc3c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bc3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bc3c4: 0xc1aef40  jal         func_6BBD00
    ctx->pc = 0x6BC3C4u;
    SET_GPR_U32(ctx, 31, 0x6BC3CCu);
    ctx->pc = 0x6BC3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC3C4u;
    // 0x6bc3c8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBD00u, 0x6BC3C4u, 0x6BC3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC3CCu;
label_6bc3cc:
    // 0x6bc3cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bc3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bc3d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bc3d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bc3d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6bc3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bc3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC3DCu;
        // 0x6bc3e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC3E4u;
    // 0x6bc3e4: 0x0  nop
    ctx->pc = 0x6bc3e4u;
    // NOP
}
