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

// Function: FUN_00750354
// Address: 0x750354 - 0x750454
void FUN_00750354_0x750354(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750354_0x750354");
#endif

    switch (ctx->pc) {
        case 0x75039cu: goto label_75039c;
        case 0x7503c4u: goto label_7503c4;
        case 0x7503ecu: goto label_7503ec;
        case 0x750414u: goto label_750414;
        case 0x750440u: goto label_750440;
        case 0x750448u: goto label_750448;
        default: break;
    }

    ctx->pc = 0x750354u;

    // 0x750354: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x750354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x750358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75035c: 0x42000039  di
    ctx->pc = 0x75035cu;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x750360: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750360u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
    // 0x750364: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x750364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x750368: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x750368u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x75036c: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x75036cu;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
    // 0x750370: 0x3c180075  lui         $t8, 0x75
    ctx->pc = 0x750370u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)117 << 16));
    // 0x750374: 0x271804fc  addiu       $t8, $t8, 0x4FC
    ctx->pc = 0x750374u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1276));
    // 0x750378: 0x8f0c0000  lw          $t4, 0x0($t8)
    ctx->pc = 0x750378u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x7504FCu));
    // 0x75037c: 0x8f0d0004  lw          $t5, 0x4($t8)
    ctx->pc = 0x75037cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x750500u));
    // 0x750380: 0x8f0e0008  lw          $t6, 0x8($t8)
    ctx->pc = 0x750380u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x750504u));
    // 0x750384: 0x8f0f000c  lw          $t7, 0xC($t8)
    ctx->pc = 0x750384u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x750508u));
    // 0x750388: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x750388u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x75038c: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x75038cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
    // 0x750390: 0x25291ed0  addiu       $t1, $t1, 0x1ED0
    ctx->pc = 0x750390u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7888));
    // 0x750394: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x750394u;
    SET_GPR_U32(ctx, 31, 0x75039Cu);
    ctx->pc = 0x750398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750394u;
    // 0x750398: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x750394u, 0x75039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75039Cu;
label_75039c:
    // 0x75039c: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x75039cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
    // 0x7503a0: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
    // 0x7503a4: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
    // 0x7503a8: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
    // 0x7503ac: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x7503b0: 0x35080080  ori         $t0, $t0, 0x80
    ctx->pc = 0x7503b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)128);
    // 0x7503b4: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x7503b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
    // 0x7503b8: 0x25291f10  addiu       $t1, $t1, 0x1F10
    ctx->pc = 0x7503b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7952));
    // 0x7503bc: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x7503BCu;
    SET_GPR_U32(ctx, 31, 0x7503C4u);
    ctx->pc = 0x7503C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7503BCu;
    // 0x7503c0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x7503BCu, 0x7503C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7503C4u;
label_7503c4:
    // 0x7503c4: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x7503c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
    // 0x7503c8: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
    // 0x7503cc: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
    // 0x7503d0: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
    // 0x7503d4: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x7503d8: 0x35080100  ori         $t0, $t0, 0x100
    ctx->pc = 0x7503d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)256);
    // 0x7503dc: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x7503dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
    // 0x7503e0: 0x25291f50  addiu       $t1, $t1, 0x1F50
    ctx->pc = 0x7503e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8016));
    // 0x7503e4: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x7503E4u;
    SET_GPR_U32(ctx, 31, 0x7503ECu);
    ctx->pc = 0x7503E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7503E4u;
    // 0x7503e8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x7503E4u, 0x7503ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7503ECu;
label_7503ec:
    // 0x7503ec: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x7503ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
    // 0x7503f0: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
    // 0x7503f4: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
    // 0x7503f8: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
    // 0x7503fc: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x750400: 0x35080180  ori         $t0, $t0, 0x180
    ctx->pc = 0x750400u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)384);
    // 0x750404: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x750404u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
    // 0x750408: 0x25291f90  addiu       $t1, $t1, 0x1F90
    ctx->pc = 0x750408u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8080));
    // 0x75040c: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x75040Cu;
    SET_GPR_U32(ctx, 31, 0x750414u);
    ctx->pc = 0x750410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75040Cu;
    // 0x750410: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x75040Cu, 0x750414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750414u;
label_750414:
    // 0x750414: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x750414u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
    // 0x750418: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x750418u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
    // 0x75041c: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x75041cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
    // 0x750420: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x750420u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
    // 0x750424: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750424u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
    // 0x750428: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x750428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x75042c: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x75042cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x750430: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x750430u;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
    // 0x750434: 0x42000038  ei
    ctx->pc = 0x750434u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x750438: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x750438u;
    SET_GPR_U32(ctx, 31, 0x750440u);
    ctx->pc = 0x75043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750438u;
    // 0x75043c: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x750438u, 0x750440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750440u;
label_750440:
    // 0x750440: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x750440u;
    SET_GPR_U32(ctx, 31, 0x750448u);
    ctx->pc = 0x750444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750440u;
    // 0x750444: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x750440u, 0x750448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750448u;
label_750448:
    // 0x750448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75044c: 0x3e00008  jr          $ra
    ctx->pc = 0x75044Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75044Cu;
        // 0x750450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75044Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750454u;
}
