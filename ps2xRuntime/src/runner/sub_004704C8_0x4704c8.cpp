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

// Function: sub_004704C8
// Address: 0x4704c8 - 0x470570
void sub_004704C8_0x4704c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004704C8_0x4704c8");
#endif

    switch (ctx->pc) {
        case 0x470510u: goto label_470510;
        case 0x470538u: goto label_470538;
        case 0x470550u: goto label_470550;
        default: break;
    }

    ctx->pc = 0x4704c8u;

    // 0x4704c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4704c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4704cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4704ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4704d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4704d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4704d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4704d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4704d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4704d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4704dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4704dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4704e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4704e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4704e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4704e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4704e8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4704e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4704ec: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x4704ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x4704f0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4704f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4704f4: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x4704f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x4704f8: 0x24a55ac8  addiu       $a1, $a1, 0x5AC8
    ctx->pc = 0x4704f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23240));
    // 0x4704fc: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x4704fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x470500: 0x26080034  addiu       $t0, $s0, 0x34
    ctx->pc = 0x470500u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x470504: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x470504u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470508: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470508u;
    SET_GPR_U32(ctx, 31, 0x470510u);
    ctx->pc = 0x47050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470508u;
    // 0x47050c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470508u, 0x470510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470510u;
label_470510:
    // 0x470510: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x470510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470514: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470518: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x470518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47051c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x47051cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470520: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x470520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x470524: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x470524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x470528: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x470528u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x47052c: 0x24a55b30  addiu       $a1, $a1, 0x5B30
    ctx->pc = 0x47052cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23344));
    // 0x470530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470530u;
    SET_GPR_U32(ctx, 31, 0x470538u);
    ctx->pc = 0x470534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470530u;
    // 0x470534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470530u, 0x470538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470538u;
label_470538:
    // 0x470538: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x470538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x47053c: 0x3c055055  lui         $a1, 0x5055
    ctx->pc = 0x47053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20565 << 16));
    // 0x470540: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x470540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x470544: 0x34a5434d  ori         $a1, $a1, 0x434D
    ctx->pc = 0x470544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    // 0x470548: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x470548u;
    SET_GPR_U32(ctx, 31, 0x470550u);
    ctx->pc = 0x47054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470548u;
    // 0x47054c: 0xae03002c  sw          $v1, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x470548u, 0x470550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470550u;
label_470550:
    // 0x470550: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x470550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x470554: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x470554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x470558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47055c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x47055cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x470560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x470560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470564: 0x3e00008  jr          $ra
    ctx->pc = 0x470564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470564u;
        // 0x470568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47056Cu;
    // 0x47056c: 0x0  nop
    ctx->pc = 0x47056cu;
    // NOP
}
