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

// Function: FUN_003d7588
// Address: 0x3d7588 - 0x3d761c
void FUN_003d7588_0x3d7588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7588_0x3d7588");
#endif

    switch (ctx->pc) {
        case 0x3d75b4u: goto label_3d75b4;
        case 0x3d75c4u: goto label_3d75c4;
        case 0x3d7604u: goto label_3d7604;
        default: break;
    }

    ctx->pc = 0x3d7588u;

    // 0x3d7588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d7588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d758c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d758cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d7590: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3d7590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7594: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d7594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d7598: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d7598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d759c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d759cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d75a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d75a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d75a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d75a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d75a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d75ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D75ACu;
    SET_GPR_U32(ctx, 31, 0x3D75B4u);
    ctx->pc = 0x3D75B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75ACu;
    // 0x3d75b0: 0x24a50218  addiu       $a1, $a1, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D75ACu, 0x3D75B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D75B4u;
label_3d75b4:
    // 0x3d75b4: 0x3c106368  lui         $s0, 0x6368
    ctx->pc = 0x3d75b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25448 << 16));
    // 0x3d75b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d75b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75bc: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D75BCu;
    SET_GPR_U32(ctx, 31, 0x3D75C4u);
    ctx->pc = 0x3D75C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75BCu;
    // 0x3d75c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D75BCu, 0x3D75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D75C4u;
label_3d75c4:
    // 0x3d75c4: 0x36106174  ori         $s0, $s0, 0x6174
    ctx->pc = 0x3d75c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)24948);
    // 0x3d75c8: 0x3c036361  lui         $v1, 0x6361
    ctx->pc = 0x3d75c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25441 << 16));
    // 0x3d75cc: 0x30440004  andi        $a0, $v0, 0x4
    ctx->pc = 0x3d75ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3d75d0: 0x34637374  ori         $v1, $v1, 0x7374
    ctx->pc = 0x3d75d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29556);
    // 0x3d75d4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x3d75d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x3d75d8: 0x3c077072  lui         $a3, 0x7072
    ctx->pc = 0x3d75d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28786 << 16));
    // 0x3d75dc: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x3d75dcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3d75e0: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x3d75e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x3d75e4: 0x34e76976  ori         $a3, $a3, 0x6976
    ctx->pc = 0x3d75e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)26998);
    // 0x3d75e8: 0x205380a  movz        $a3, $s0, $a1
    ctx->pc = 0x3d75e8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 16));
    // 0x3d75ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d75ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3d75f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3d75f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d75f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d75fc: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D75FCu;
    SET_GPR_U32(ctx, 31, 0x3D7604u);
    ctx->pc = 0x3D7600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D75FCu;
    // 0x3d7600: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D75FCu, 0x3D7604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7604u;
label_3d7604:
    // 0x3d7604: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d7604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d7608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d760c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d760cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7614: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7614u;
        // 0x3d7618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D761Cu;
}
