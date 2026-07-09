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

// Function: sub_003FE470
// Address: 0x3fe470 - 0x3fe4f8
void sub_003FE470_0x3fe470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE470_0x3fe470");
#endif

    switch (ctx->pc) {
        case 0x3fe470u: goto label_3fe470;
        case 0x3fe474u: goto label_3fe474;
        case 0x3fe478u: goto label_3fe478;
        case 0x3fe47cu: goto label_3fe47c;
        case 0x3fe480u: goto label_3fe480;
        case 0x3fe484u: goto label_3fe484;
        case 0x3fe488u: goto label_3fe488;
        case 0x3fe48cu: goto label_3fe48c;
        case 0x3fe490u: goto label_3fe490;
        case 0x3fe494u: goto label_3fe494;
        case 0x3fe498u: goto label_3fe498;
        case 0x3fe49cu: goto label_3fe49c;
        case 0x3fe4a0u: goto label_3fe4a0;
        case 0x3fe4a4u: goto label_3fe4a4;
        case 0x3fe4a8u: goto label_3fe4a8;
        case 0x3fe4acu: goto label_3fe4ac;
        case 0x3fe4b0u: goto label_3fe4b0;
        case 0x3fe4b4u: goto label_3fe4b4;
        case 0x3fe4b8u: goto label_3fe4b8;
        case 0x3fe4bcu: goto label_3fe4bc;
        case 0x3fe4c0u: goto label_3fe4c0;
        case 0x3fe4c4u: goto label_3fe4c4;
        case 0x3fe4c8u: goto label_3fe4c8;
        case 0x3fe4ccu: goto label_3fe4cc;
        case 0x3fe4d0u: goto label_3fe4d0;
        case 0x3fe4d4u: goto label_3fe4d4;
        case 0x3fe4d8u: goto label_3fe4d8;
        case 0x3fe4dcu: goto label_3fe4dc;
        case 0x3fe4e0u: goto label_3fe4e0;
        case 0x3fe4e4u: goto label_3fe4e4;
        case 0x3fe4e8u: goto label_3fe4e8;
        case 0x3fe4ecu: goto label_3fe4ec;
        case 0x3fe4f0u: goto label_3fe4f0;
        case 0x3fe4f4u: goto label_3fe4f4;
        default: break;
    }

    ctx->pc = 0x3fe470u;

label_3fe470:
    // 0x3fe470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fe470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3fe474:
    // 0x3fe474: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3fe474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3fe478:
    // 0x3fe478: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3fe478u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3fe47c:
    // 0x3fe47c: 0x11000016  beqz        $t0, . + 4 + (0x16 << 2)
label_3fe480:
    if (ctx->pc == 0x3FE480u) {
        ctx->pc = 0x3FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE47Cu;
        // 0x3fe480: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FE484u;
        goto label_3fe484;
    }
    ctx->pc = 0x3FE47Cu;
    {
        const bool branch_taken_0x3fe47c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE47Cu;
        // 0x3fe480: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe47c) {
            ctx->pc = 0x3FE4D8u;
            goto label_3fe4d8;
        }
    }
    ctx->pc = 0x3FE484u;
label_3fe484:
    // 0x3fe484: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x3fe484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe488:
    // 0x3fe488: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x3fe488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
label_3fe48c:
    // 0x3fe48c: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3fe48cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_3fe490:
    // 0x3fe490: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x3fe490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe494:
    // 0x3fe494: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3fe494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3fe498:
    // 0x3fe498: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x3fe498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_3fe49c:
    // 0x3fe49c: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x3fe49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4a0:
    // 0x3fe4a0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3fe4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3fe4a4:
    // 0x3fe4a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3fe4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3fe4a8:
    // 0x3fe4a8: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x3fe4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4ac:
    // 0x3fe4ac: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x3fe4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_3fe4b0:
    // 0x3fe4b0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x3fe4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_3fe4b4:
    // 0x3fe4b4: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x3fe4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4b8:
    // 0x3fe4b8: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x3fe4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
label_3fe4bc:
    // 0x3fe4bc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x3fe4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_3fe4c0:
    // 0x3fe4c0: 0x9502001e  lhu         $v0, 0x1E($t0)
    ctx->pc = 0x3fe4c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 30)));
label_3fe4c4:
    // 0x3fe4c4: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x3fe4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4c8:
    // 0x3fe4c8: 0xa4820016  sh          $v0, 0x16($a0)
    ctx->pc = 0x3fe4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 2));
label_3fe4cc:
    // 0x3fe4cc: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x3fe4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4d0:
    // 0x3fe4d0: 0x9502001c  lhu         $v0, 0x1C($t0)
    ctx->pc = 0x3fe4d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 28)));
label_3fe4d4:
    // 0x3fe4d4: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x3fe4d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
label_3fe4d8:
    // 0x3fe4d8: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x3fe4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_3fe4dc:
    // 0x3fe4dc: 0x8d020030  lw          $v0, 0x30($t0)
    ctx->pc = 0x3fe4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_3fe4e0:
    // 0x3fe4e0: 0x40f809  jalr        $v0
label_3fe4e4:
    if (ctx->pc == 0x3FE4E4u) {
        ctx->pc = 0x3FE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE4E0u;
        // 0x3fe4e4: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FE4E8u;
        goto label_3fe4e8;
    }
    ctx->pc = 0x3FE4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3FE4E8u);
        ctx->pc = 0x3FE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE4E0u;
        // 0x3fe4e4: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE4E0u, 0x3FE4E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3FE4E8u;
label_3fe4e8:
    // 0x3fe4e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fe4ec:
    // 0x3fe4ec: 0x3e00008  jr          $ra
label_3fe4f0:
    if (ctx->pc == 0x3FE4F0u) {
        ctx->pc = 0x3FE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE4ECu;
        // 0x3fe4f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3FE4F4u;
        goto label_3fe4f4;
    }
    ctx->pc = 0x3FE4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE4ECu;
        // 0x3fe4f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE4F4u;
label_3fe4f4:
    // 0x3fe4f4: 0x0  nop
    ctx->pc = 0x3fe4f4u;
    // NOP
}
