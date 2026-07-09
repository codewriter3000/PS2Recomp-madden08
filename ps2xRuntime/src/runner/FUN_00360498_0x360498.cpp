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

// Function: FUN_00360498
// Address: 0x360498 - 0x360514
void FUN_00360498_0x360498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360498_0x360498");
#endif

    switch (ctx->pc) {
        case 0x360498u: goto label_360498;
        case 0x36049cu: goto label_36049c;
        case 0x3604a0u: goto label_3604a0;
        case 0x3604a4u: goto label_3604a4;
        case 0x3604a8u: goto label_3604a8;
        case 0x3604acu: goto label_3604ac;
        case 0x3604b0u: goto label_3604b0;
        case 0x3604b4u: goto label_3604b4;
        case 0x3604b8u: goto label_3604b8;
        case 0x3604bcu: goto label_3604bc;
        case 0x3604c0u: goto label_3604c0;
        case 0x3604c4u: goto label_3604c4;
        case 0x3604c8u: goto label_3604c8;
        case 0x3604ccu: goto label_3604cc;
        case 0x3604d0u: goto label_3604d0;
        case 0x3604d4u: goto label_3604d4;
        case 0x3604d8u: goto label_3604d8;
        case 0x3604dcu: goto label_3604dc;
        case 0x3604e0u: goto label_3604e0;
        case 0x3604e4u: goto label_3604e4;
        case 0x3604e8u: goto label_3604e8;
        case 0x3604ecu: goto label_3604ec;
        case 0x3604f0u: goto label_3604f0;
        case 0x3604f4u: goto label_3604f4;
        case 0x3604f8u: goto label_3604f8;
        case 0x3604fcu: goto label_3604fc;
        case 0x360500u: goto label_360500;
        case 0x360504u: goto label_360504;
        case 0x360508u: goto label_360508;
        case 0x36050cu: goto label_36050c;
        case 0x360510u: goto label_360510;
        default: break;
    }

    ctx->pc = 0x360498u;

label_360498:
    // 0x360498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36049c:
    // 0x36049c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36049cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3604a0:
    // 0x3604a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3604a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3604a4:
    // 0x3604a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3604a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3604a8:
    // 0x3604a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3604a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3604ac:
    // 0x3604ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3604acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3604b0:
    // 0x3604b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3604b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3604b4:
    // 0x3604b4: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3604b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3604b8:
    // 0x3604b8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3604b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3604bc:
    // 0x3604bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3604bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3604c0:
    // 0x3604c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3604c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3604c4:
    // 0x3604c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3604c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3604c8:
    // 0x3604c8: 0x60f809  jalr        $v1
label_3604cc:
    if (ctx->pc == 0x3604CCu) {
        ctx->pc = 0x3604CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604C8u;
        // 0x3604cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3604D0u;
        goto label_3604d0;
    }
    ctx->pc = 0x3604C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3604D0u);
        ctx->pc = 0x3604CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604C8u;
        // 0x3604cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3604C8u, 0x3604D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3604D0u;
label_3604d0:
    // 0x3604d0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3604d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3604d4:
    // 0x3604d4: 0xc115d5a  jal         func_457568
label_3604d8:
    if (ctx->pc == 0x3604D8u) {
        ctx->pc = 0x3604D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604D4u;
        // 0x3604d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3604DCu;
        goto label_3604dc;
    }
    ctx->pc = 0x3604D4u;
    SET_GPR_U32(ctx, 31, 0x3604DCu);
    ctx->pc = 0x3604D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3604D4u;
    // 0x3604d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3604D4u, 0x3604DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3604DCu;
label_3604dc:
    // 0x3604dc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3604dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3604e0:
    // 0x3604e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3604e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3604e4:
    // 0x3604e4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3604e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3604e8:
    // 0x3604e8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3604e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3604ec:
    // 0x3604ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3604ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3604f0:
    // 0x3604f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3604f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3604f4:
    // 0x3604f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3604f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3604f8:
    // 0x3604f8: 0x60f809  jalr        $v1
label_3604fc:
    if (ctx->pc == 0x3604FCu) {
        ctx->pc = 0x3604FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604F8u;
        // 0x3604fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360500u;
        goto label_360500;
    }
    ctx->pc = 0x3604F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360500u);
        ctx->pc = 0x3604FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604F8u;
        // 0x3604fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3604F8u, 0x360500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360500u;
label_360500:
    // 0x360500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360504:
    // 0x360504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360508:
    // 0x360508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36050c:
    // 0x36050c: 0x3e00008  jr          $ra
label_360510:
    if (ctx->pc == 0x360510u) {
        ctx->pc = 0x360510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36050Cu;
        // 0x360510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360514u;
        goto label_fallthrough_0x36050c;
    }
    ctx->pc = 0x36050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36050Cu;
        // 0x360510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36050c:
    ctx->pc = 0x360514u;
}
