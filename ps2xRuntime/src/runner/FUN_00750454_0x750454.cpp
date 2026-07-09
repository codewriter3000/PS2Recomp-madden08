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

// Function: FUN_00750454
// Address: 0x750454 - 0x7504fc
void FUN_00750454_0x750454(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00750454_0x750454");
#endif

    switch (ctx->pc) {
        case 0x750484u: goto label_750484;
        case 0x75049cu: goto label_75049c;
        case 0x7504b4u: goto label_7504b4;
        case 0x7504ccu: goto label_7504cc;
        case 0x7504e8u: goto label_7504e8;
        case 0x7504f0u: goto label_7504f0;
        default: break;
    }

    ctx->pc = 0x750454u;

    // 0x750454: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x750454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x750458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75045c: 0x42000039  di
    ctx->pc = 0x75045cu;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
    // 0x750460: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750460u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
    // 0x750464: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x750464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x750468: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x750468u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
    // 0x75046c: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x75046cu;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
    // 0x750470: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x750470u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
    // 0x750474: 0x25081ed0  addiu       $t0, $t0, 0x1ED0
    ctx->pc = 0x750474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7888));
    // 0x750478: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x750478u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x75047c: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x75047Cu;
    SET_GPR_U32(ctx, 31, 0x750484u);
    ctx->pc = 0x750480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75047Cu;
    // 0x750480: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x75047Cu, 0x750484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750484u;
label_750484:
    // 0x750484: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x750484u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
    // 0x750488: 0x25081f10  addiu       $t0, $t0, 0x1F10
    ctx->pc = 0x750488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7952));
    // 0x75048c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x75048cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x750490: 0x35290080  ori         $t1, $t1, 0x80
    ctx->pc = 0x750490u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)128);
    // 0x750494: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x750494u;
    SET_GPR_U32(ctx, 31, 0x75049Cu);
    ctx->pc = 0x750498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750494u;
    // 0x750498: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x750494u, 0x75049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75049Cu;
label_75049c:
    // 0x75049c: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x75049cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
    // 0x7504a0: 0x25081f50  addiu       $t0, $t0, 0x1F50
    ctx->pc = 0x7504a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8016));
    // 0x7504a4: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x7504a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x7504a8: 0x35290100  ori         $t1, $t1, 0x100
    ctx->pc = 0x7504a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)256);
    // 0x7504ac: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x7504ACu;
    SET_GPR_U32(ctx, 31, 0x7504B4u);
    ctx->pc = 0x7504B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504ACu;
    // 0x7504b0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x7504ACu, 0x7504B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504B4u;
label_7504b4:
    // 0x7504b4: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x7504b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
    // 0x7504b8: 0x25081f90  addiu       $t0, $t0, 0x1F90
    ctx->pc = 0x7504b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8080));
    // 0x7504bc: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x7504bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
    // 0x7504c0: 0x35290180  ori         $t1, $t1, 0x180
    ctx->pc = 0x7504c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)384);
    // 0x7504c4: 0xc1d40ca  jal         func_750328
    ctx->pc = 0x7504C4u;
    SET_GPR_U32(ctx, 31, 0x7504CCu);
    ctx->pc = 0x7504C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504C4u;
    // 0x7504c8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750328u, 0x7504C4u, 0x7504CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504CCu;
label_7504cc:
    // 0x7504cc: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x7504ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
    // 0x7504d0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x7504d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7504d4: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x7504d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x7504d8: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x7504d8u;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
    // 0x7504dc: 0x42000038  ei
    ctx->pc = 0x7504dcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x7504e0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7504E0u;
    SET_GPR_U32(ctx, 31, 0x7504E8u);
    ctx->pc = 0x7504E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504E0u;
    // 0x7504e4: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7504E0u, 0x7504E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504E8u;
label_7504e8:
    // 0x7504e8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7504E8u;
    SET_GPR_U32(ctx, 31, 0x7504F0u);
    ctx->pc = 0x7504ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504E8u;
    // 0x7504ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7504E8u, 0x7504F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504F0u;
label_7504f0:
    // 0x7504f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7504f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7504f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7504F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7504F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504F4u;
        // 0x7504f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7504F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7504FCu;
}
