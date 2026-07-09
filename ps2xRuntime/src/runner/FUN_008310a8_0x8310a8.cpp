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

// Function: FUN_008310a8
// Address: 0x8310a8 - 0x831110
void FUN_008310a8_0x8310a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008310a8_0x8310a8");
#endif

    switch (ctx->pc) {
        case 0x8310c0u: goto label_8310c0;
        case 0x8310ccu: goto label_8310cc;
        case 0x8310d8u: goto label_8310d8;
        case 0x8310e4u: goto label_8310e4;
        case 0x8310f0u: goto label_8310f0;
        case 0x8310fcu: goto label_8310fc;
        default: break;
    }

    ctx->pc = 0x8310a8u;

    // 0x8310a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8310a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8310ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8310acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8310b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8310b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8310b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8310b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8310b8: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310B8u;
    SET_GPR_U32(ctx, 31, 0x8310C0u);
    ctx->pc = 0x8310BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310B8u;
    // 0x8310bc: 0x92040007  lbu         $a0, 0x7($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310B8u, 0x8310C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310C0u;
label_8310c0:
    // 0x8310c0: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x8310c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x8310c4: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310C4u;
    SET_GPR_U32(ctx, 31, 0x8310CCu);
    ctx->pc = 0x8310C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310C4u;
    // 0x8310c8: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310C4u, 0x8310CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310CCu;
label_8310cc:
    // 0x8310cc: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x8310ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x8310d0: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310D0u;
    SET_GPR_U32(ctx, 31, 0x8310D8u);
    ctx->pc = 0x8310D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310D0u;
    // 0x8310d4: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310D0u, 0x8310D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310D8u;
label_8310d8:
    // 0x8310d8: 0x92040003  lbu         $a0, 0x3($s0)
    ctx->pc = 0x8310d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x8310dc: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310DCu;
    SET_GPR_U32(ctx, 31, 0x8310E4u);
    ctx->pc = 0x8310E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310DCu;
    // 0x8310e0: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310DCu, 0x8310E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310E4u;
label_8310e4:
    // 0x8310e4: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x8310e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x8310e8: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310E8u;
    SET_GPR_U32(ctx, 31, 0x8310F0u);
    ctx->pc = 0x8310ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310E8u;
    // 0x8310ec: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310E8u, 0x8310F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310F0u;
label_8310f0:
    // 0x8310f0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x8310f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x8310f4: 0xc20c3fc  jal         func_830FF0
    ctx->pc = 0x8310F4u;
    SET_GPR_U32(ctx, 31, 0x8310FCu);
    ctx->pc = 0x8310F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8310F4u;
    // 0x8310f8: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830FF0u, 0x8310F4u, 0x8310FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8310FCu;
label_8310fc:
    // 0x8310fc: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x8310fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x831100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x831100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x831104: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x831104u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x831108: 0x3e00008  jr          $ra
    ctx->pc = 0x831108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831108u;
        // 0x83110c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831110u;
}
