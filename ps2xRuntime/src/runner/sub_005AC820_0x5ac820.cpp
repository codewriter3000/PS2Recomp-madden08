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

// Function: sub_005AC820
// Address: 0x5ac820 - 0x5ac8d0
void sub_005AC820_0x5ac820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AC820_0x5ac820");
#endif

    switch (ctx->pc) {
        case 0x5ac848u: goto label_5ac848;
        case 0x5ac858u: goto label_5ac858;
        case 0x5ac8b0u: goto label_5ac8b0;
        default: break;
    }

    ctx->pc = 0x5ac820u;

    // 0x5ac820: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5ac820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5ac824: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5ac824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5ac828: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5ac828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5ac82c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5ac82cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac830: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5ac830u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac834: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5ac834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5ac838: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ac838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5ac83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ac83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac840: 0xc16b176  jal         func_5AC5D8
    ctx->pc = 0x5AC840u;
    SET_GPR_U32(ctx, 31, 0x5AC848u);
    ctx->pc = 0x5AC844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC840u;
    // 0x5ac844: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5D8u, 0x5AC840u, 0x5AC848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC848u;
label_5ac848:
    // 0x5ac848: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ac848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ac84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac850: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5AC850u;
    SET_GPR_U32(ctx, 31, 0x5AC858u);
    ctx->pc = 0x5AC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC850u;
    // 0x5ac854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5AC850u, 0x5AC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC858u;
label_5ac858:
    // 0x5ac858: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5ac858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ac85c: 0x34078c96  ori         $a3, $zero, 0x8C96
    ctx->pc = 0x5ac85cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35990);
    // 0x5ac860: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x5ac860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x5ac864: 0x34e7a0a6  ori         $a3, $a3, 0xA0A6
    ctx->pc = 0x5ac864u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)41126);
    // 0x5ac868: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x5ac868u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x5ac86c: 0x34e798a8  ori         $a3, $a3, 0x98A8
    ctx->pc = 0x5ac86cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39080);
    // 0x5ac870: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x5ac870u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x5ac874: 0x34e74553  ori         $a3, $a3, 0x4553
    ctx->pc = 0x5ac874u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17747);
    // 0x5ac878: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ac878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ac87c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x5ac87cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ac880: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x5ac880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x5ac884: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x5ac884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x5ac888: 0xffa70008  sd          $a3, 0x8($sp)
    ctx->pc = 0x5ac888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 7));
    // 0x5ac88c: 0x3c05464b  lui         $a1, 0x464B
    ctx->pc = 0x5ac88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17995 << 16));
    // 0x5ac890: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x5ac890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x5ac894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ac894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac898: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5ac898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5ac89c: 0x34a55053  ori         $a1, $a1, 0x5053
    ctx->pc = 0x5ac89cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    // 0x5ac8a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ac8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac8a4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x5ac8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x5ac8a8: 0xc1fe88e  jal         func_7FA238
    ctx->pc = 0x5AC8A8u;
    SET_GPR_U32(ctx, 31, 0x5AC8B0u);
    ctx->pc = 0x5AC8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC8A8u;
    // 0x5ac8ac: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA238u, 0x5AC8A8u, 0x5AC8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC8B0u;
label_5ac8b0:
    // 0x5ac8b0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x5ac8b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac8b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5ac8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ac8b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5ac8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ac8bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5ac8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ac8c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5ac8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ac8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC8C4u;
        // 0x5ac8c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC8CCu;
    // 0x5ac8cc: 0x0  nop
    ctx->pc = 0x5ac8ccu;
    // NOP
}
