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

// Function: FUN_00434720
// Address: 0x434720 - 0x434800
void FUN_00434720_0x434720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434720_0x434720");
#endif

    switch (ctx->pc) {
        case 0x434758u: goto label_434758;
        case 0x434774u: goto label_434774;
        case 0x434790u: goto label_434790;
        case 0x4347acu: goto label_4347ac;
        case 0x4347c0u: goto label_4347c0;
        case 0x4347c8u: goto label_4347c8;
        case 0x4347d8u: goto label_4347d8;
        case 0x4347e0u: goto label_4347e0;
        case 0x4347e8u: goto label_4347e8;
        case 0x4347f0u: goto label_4347f0;
        default: break;
    }

    ctx->pc = 0x434720u;

    // 0x434720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x434720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x434724: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x434724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x434728: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x434728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43472c: 0x2442a3c8  addiu       $v0, $v0, -0x5C38
    ctx->pc = 0x43472cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943688));
    // 0x434730: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x434730u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x434734: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434738: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43473c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x43473cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434740: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x434740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x434744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434748: 0x24844020  addiu       $a0, $a0, 0x4020
    ctx->pc = 0x434748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16416));
    // 0x43474c: 0x24a54110  addiu       $a1, $a1, 0x4110
    ctx->pc = 0x43474cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16656));
    // 0x434750: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x434750u;
    SET_GPR_U32(ctx, 31, 0x434758u);
    ctx->pc = 0x434754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434750u;
    // 0x434754: 0x24c64140  addiu       $a2, $a2, 0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x434750u, 0x434758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434758u;
label_434758:
    // 0x434758: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43475c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x43475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434760: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x434760u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434764: 0x24844160  addiu       $a0, $a0, 0x4160
    ctx->pc = 0x434764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16736));
    // 0x434768: 0x24a543b8  addiu       $a1, $a1, 0x43B8
    ctx->pc = 0x434768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17336));
    // 0x43476c: 0xc1060e2  jal         func_418388
    ctx->pc = 0x43476Cu;
    SET_GPR_U32(ctx, 31, 0x434774u);
    ctx->pc = 0x434770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43476Cu;
    // 0x434770: 0x24c643f0  addiu       $a2, $a2, 0x43F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x43476Cu, 0x434774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434774u;
label_434774:
    // 0x434774: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x434778: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x43477c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x43477cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x434780: 0x24844440  addiu       $a0, $a0, 0x4440
    ctx->pc = 0x434780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17472));
    // 0x434784: 0x24a54468  addiu       $a1, $a1, 0x4468
    ctx->pc = 0x434784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17512));
    // 0x434788: 0xc1061e0  jal         func_418780
    ctx->pc = 0x434788u;
    SET_GPR_U32(ctx, 31, 0x434790u);
    ctx->pc = 0x43478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434788u;
    // 0x43478c: 0x24c64470  addiu       $a2, $a2, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x434788u, 0x434790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434790u;
label_434790:
    // 0x434790: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x434790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x434794: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x434794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x434798: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x434798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x43479c: 0x24844638  addiu       $a0, $a0, 0x4638
    ctx->pc = 0x43479cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17976));
    // 0x4347a0: 0x24a546d8  addiu       $a1, $a1, 0x46D8
    ctx->pc = 0x4347a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18136));
    // 0x4347a4: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x4347A4u;
    SET_GPR_U32(ctx, 31, 0x4347ACu);
    ctx->pc = 0x4347A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347A4u;
    // 0x4347a8: 0x24c646e0  addiu       $a2, $a2, 0x46E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x4347A4u, 0x4347ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347ACu;
label_4347ac:
    // 0x4347ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4347acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4347b0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x4347b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4347b4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x4347b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4347b8: 0xc105802  jal         func_416008
    ctx->pc = 0x4347B8u;
    SET_GPR_U32(ctx, 31, 0x4347C0u);
    ctx->pc = 0x4347BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347B8u;
    // 0x4347bc: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x4347B8u, 0x4347C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347C0u;
label_4347c0:
    // 0x4347c0: 0xc105884  jal         func_416210
    ctx->pc = 0x4347C0u;
    SET_GPR_U32(ctx, 31, 0x4347C8u);
    ctx->pc = 0x4347C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347C0u;
    // 0x4347c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x4347C0u, 0x4347C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347C8u;
label_4347c8:
    // 0x4347c8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4347c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4347cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4347ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4347d0: 0xc105898  jal         func_416260
    ctx->pc = 0x4347D0u;
    SET_GPR_U32(ctx, 31, 0x4347D8u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x4347D0u, 0x4347D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347D8u;
label_4347d8:
    // 0x4347d8: 0xc105888  jal         func_416220
    ctx->pc = 0x4347D8u;
    SET_GPR_U32(ctx, 31, 0x4347E0u);
    ctx->pc = 0x4347DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347D8u;
    // 0x4347dc: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x4347D8u, 0x4347E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347E0u;
label_4347e0:
    // 0x4347e0: 0xc105890  jal         func_416240
    ctx->pc = 0x4347E0u;
    SET_GPR_U32(ctx, 31, 0x4347E8u);
    ctx->pc = 0x4347E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347E0u;
    // 0x4347e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x4347E0u, 0x4347E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347E8u;
label_4347e8:
    // 0x4347e8: 0xc105894  jal         func_416250
    ctx->pc = 0x4347E8u;
    SET_GPR_U32(ctx, 31, 0x4347F0u);
    ctx->pc = 0x4347ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4347E8u;
    // 0x4347ec: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x4347E8u, 0x4347F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4347F0u;
label_4347f0:
    // 0x4347f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4347f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4347f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4347f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4347f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4347F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4347FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4347F8u;
        // 0x4347fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4347F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434800u;
}
