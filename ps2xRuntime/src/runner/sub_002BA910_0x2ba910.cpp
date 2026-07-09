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

// Function: sub_002BA910
// Address: 0x2ba910 - 0x2ba9a0
void sub_002BA910_0x2ba910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BA910_0x2ba910");
#endif

    switch (ctx->pc) {
        case 0x2ba930u: goto label_2ba930;
        case 0x2ba950u: goto label_2ba950;
        case 0x2ba964u: goto label_2ba964;
        case 0x2ba970u: goto label_2ba970;
        case 0x2ba978u: goto label_2ba978;
        case 0x2ba984u: goto label_2ba984;
        default: break;
    }

    ctx->pc = 0x2ba910u;

    // 0x2ba910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ba910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ba914: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ba914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ba918: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ba918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ba91c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ba91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba920: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ba920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ba924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba928: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA928u;
    SET_GPR_U32(ctx, 31, 0x2BA930u);
    ctx->pc = 0x2BA92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA928u;
    // 0x2ba92c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA928u, 0x2BA930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA930u;
label_2ba930:
    // 0x2ba930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ba930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba934: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba938: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ba938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba93c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ba93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2ba940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba944: 0x24a54538  addiu       $a1, $a1, 0x4538
    ctx->pc = 0x2ba944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17720));
    // 0x2ba948: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA948u;
    SET_GPR_U32(ctx, 31, 0x2BA950u);
    ctx->pc = 0x2BA94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA948u;
    // 0x2ba94c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA948u, 0x2BA950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA950u;
label_2ba950:
    // 0x2ba950: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2ba950u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba954: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba958: 0x24a54580  addiu       $a1, $a1, 0x4580
    ctx->pc = 0x2ba958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17792));
    // 0x2ba95c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA95Cu;
    SET_GPR_U32(ctx, 31, 0x2BA964u);
    ctx->pc = 0x2BA960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA95Cu;
    // 0x2ba960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA95Cu, 0x2BA964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA964u;
label_2ba964:
    // 0x2ba964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ba964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba968: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x2BA968u;
    SET_GPR_U32(ctx, 31, 0x2BA970u);
    ctx->pc = 0x2BA96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA968u;
    // 0x2ba96c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x2BA968u, 0x2BA970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA970u;
label_2ba970:
    // 0x2ba970: 0xc0aeaa6  jal         func_2BAA98
    ctx->pc = 0x2BA970u;
    SET_GPR_U32(ctx, 31, 0x2BA978u);
    ctx->pc = 0x2BAA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BAA98u, 0x2BA970u, 0x2BA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA978u;
label_2ba978:
    // 0x2ba978: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ba978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba97c: 0xc0aea06  jal         func_2BA818
    ctx->pc = 0x2BA97Cu;
    SET_GPR_U32(ctx, 31, 0x2BA984u);
    ctx->pc = 0x2BA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA97Cu;
    // 0x2ba980: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA818u, 0x2BA97Cu, 0x2BA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA984u;
label_2ba984:
    // 0x2ba984: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ba984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ba988: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ba988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ba98c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ba98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba990: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba994: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA994u;
        // 0x2ba998: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA99Cu;
    // 0x2ba99c: 0x0  nop
    ctx->pc = 0x2ba99cu;
    // NOP
}
