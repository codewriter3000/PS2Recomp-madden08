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

// Function: FUN_00355910
// Address: 0x355910 - 0x3559b4
void FUN_00355910_0x355910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355910_0x355910");
#endif

    switch (ctx->pc) {
        case 0x355910u: goto label_355910;
        case 0x355914u: goto label_355914;
        case 0x355918u: goto label_355918;
        case 0x35591cu: goto label_35591c;
        case 0x355920u: goto label_355920;
        case 0x355924u: goto label_355924;
        case 0x355928u: goto label_355928;
        case 0x35592cu: goto label_35592c;
        case 0x355930u: goto label_355930;
        case 0x355934u: goto label_355934;
        case 0x355938u: goto label_355938;
        case 0x35593cu: goto label_35593c;
        case 0x355940u: goto label_355940;
        case 0x355944u: goto label_355944;
        case 0x355948u: goto label_355948;
        case 0x35594cu: goto label_35594c;
        case 0x355950u: goto label_355950;
        case 0x355954u: goto label_355954;
        case 0x355958u: goto label_355958;
        case 0x35595cu: goto label_35595c;
        case 0x355960u: goto label_355960;
        case 0x355964u: goto label_355964;
        case 0x355968u: goto label_355968;
        case 0x35596cu: goto label_35596c;
        case 0x355970u: goto label_355970;
        case 0x355974u: goto label_355974;
        case 0x355978u: goto label_355978;
        case 0x35597cu: goto label_35597c;
        case 0x355980u: goto label_355980;
        case 0x355984u: goto label_355984;
        case 0x355988u: goto label_355988;
        case 0x35598cu: goto label_35598c;
        case 0x355990u: goto label_355990;
        case 0x355994u: goto label_355994;
        case 0x355998u: goto label_355998;
        case 0x35599cu: goto label_35599c;
        case 0x3559a0u: goto label_3559a0;
        case 0x3559a4u: goto label_3559a4;
        case 0x3559a8u: goto label_3559a8;
        case 0x3559acu: goto label_3559ac;
        case 0x3559b0u: goto label_3559b0;
        default: break;
    }

    ctx->pc = 0x355910u;

label_355910:
    // 0x355910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355914:
    // 0x355914: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355918:
    // 0x355918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35591c:
    // 0x35591c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35591cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355920:
    // 0x355920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355924:
    // 0x355924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x355924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355928:
    // 0x355928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35592c:
    // 0x35592c: 0x24429100  addiu       $v0, $v0, -0x6F00
    ctx->pc = 0x35592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938880));
label_355930:
    // 0x355930: 0x24639130  addiu       $v1, $v1, -0x6ED0
    ctx->pc = 0x355930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938928));
label_355934:
    // 0x355934: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x355934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355938:
    // 0x355938: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x355938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_35593c:
    // 0x35593c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35593cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_355940:
    // 0x355940: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_355944:
    if (ctx->pc == 0x355944u) {
        ctx->pc = 0x355944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355940u;
        // 0x355944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355948u;
        goto label_355948;
    }
    ctx->pc = 0x355940u;
    {
        const bool branch_taken_0x355940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x355944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355940u;
        // 0x355944: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355940) {
            ctx->pc = 0x355968u;
            goto label_355968;
        }
    }
    ctx->pc = 0x355948u;
label_355948:
    // 0x355948: 0xc117170  jal         func_45C5C0
label_35594c:
    if (ctx->pc == 0x35594Cu) {
        ctx->pc = 0x355950u;
        goto label_355950;
    }
    ctx->pc = 0x355948u;
    SET_GPR_U32(ctx, 31, 0x355950u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x355948u, 0x355950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355950u;
label_355950:
    // 0x355950: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x355950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_355954:
    // 0x355954: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x355954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_355958:
    // 0x355958: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x355958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35595c:
    // 0x35595c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35595cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_355960:
    // 0x355960: 0xc0f809  jalr        $a2
label_355964:
    if (ctx->pc == 0x355964u) {
        ctx->pc = 0x355964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355960u;
        // 0x355964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355968u;
        goto label_355968;
    }
    ctx->pc = 0x355960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x355968u);
        ctx->pc = 0x355964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355960u;
        // 0x355964: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355960u, 0x355968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355968u;
label_355968:
    // 0x355968: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x355968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_35596c:
    // 0x35596c: 0xc117b14  jal         func_45EC50
label_355970:
    if (ctx->pc == 0x355970u) {
        ctx->pc = 0x355970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35596Cu;
        // 0x355970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355974u;
        goto label_355974;
    }
    ctx->pc = 0x35596Cu;
    SET_GPR_U32(ctx, 31, 0x355974u);
    ctx->pc = 0x355970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35596Cu;
    // 0x355970: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35596Cu, 0x355974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355974u;
label_355974:
    // 0x355974: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x355974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_355978:
    // 0x355978: 0xc1197b6  jal         func_465ED8
label_35597c:
    if (ctx->pc == 0x35597Cu) {
        ctx->pc = 0x35597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355978u;
        // 0x35597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355980u;
        goto label_355980;
    }
    ctx->pc = 0x355978u;
    SET_GPR_U32(ctx, 31, 0x355980u);
    ctx->pc = 0x35597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355978u;
    // 0x35597c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x355978u, 0x355980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355980u;
label_355980:
    // 0x355980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355984:
    // 0x355984: 0xc115cda  jal         func_457368
label_355988:
    if (ctx->pc == 0x355988u) {
        ctx->pc = 0x355988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355984u;
        // 0x355988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35598Cu;
        goto label_35598c;
    }
    ctx->pc = 0x355984u;
    SET_GPR_U32(ctx, 31, 0x35598Cu);
    ctx->pc = 0x355988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355984u;
    // 0x355988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x355984u, 0x35598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35598Cu;
label_35598c:
    // 0x35598c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35598cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_355990:
    // 0x355990: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_355994:
    if (ctx->pc == 0x355994u) {
        ctx->pc = 0x355994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355990u;
        // 0x355994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355998u;
        goto label_355998;
    }
    ctx->pc = 0x355990u;
    {
        const bool branch_taken_0x355990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x355990) {
            ctx->pc = 0x355994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355990u;
            // 0x355994: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3559A4u;
            goto label_3559a4;
        }
    }
    ctx->pc = 0x355998u;
label_355998:
    // 0x355998: 0xc115cfa  jal         func_4573E8
label_35599c:
    if (ctx->pc == 0x35599Cu) {
        ctx->pc = 0x35599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355998u;
        // 0x35599c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559A0u;
        goto label_3559a0;
    }
    ctx->pc = 0x355998u;
    SET_GPR_U32(ctx, 31, 0x3559A0u);
    ctx->pc = 0x35599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355998u;
    // 0x35599c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355998u, 0x3559A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3559A0u;
label_3559a0:
    // 0x3559a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3559a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3559a4:
    // 0x3559a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3559a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3559a8:
    // 0x3559a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3559a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3559ac:
    // 0x3559ac: 0x3e00008  jr          $ra
label_3559b0:
    if (ctx->pc == 0x3559B0u) {
        ctx->pc = 0x3559B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559ACu;
        // 0x3559b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559B4u;
        goto label_fallthrough_0x3559ac;
    }
    ctx->pc = 0x3559ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3559B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559ACu;
        // 0x3559b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3559ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3559ac:
    ctx->pc = 0x3559B4u;
}
