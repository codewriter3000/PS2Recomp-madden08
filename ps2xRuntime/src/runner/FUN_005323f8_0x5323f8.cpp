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

// Function: FUN_005323f8
// Address: 0x5323f8 - 0x532498
void FUN_005323f8_0x5323f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005323f8_0x5323f8");
#endif

    switch (ctx->pc) {
        case 0x532438u: goto label_532438;
        case 0x532448u: goto label_532448;
        case 0x53245cu: goto label_53245c;
        case 0x532470u: goto label_532470;
        default: break;
    }

    ctx->pc = 0x5323f8u;

    // 0x5323f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5323f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5323fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5323fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x532400: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x532400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x532404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x532404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x532408: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x532408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53240c: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x53240Cu;
    {
        const bool branch_taken_0x53240c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x532410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53240Cu;
        // 0x532410: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53240c) {
            ctx->pc = 0x532484u;
            goto label_532484;
        }
    }
    ctx->pc = 0x532414u;
    // 0x532414: 0x86110000  lh          $s1, 0x0($s0)
    ctx->pc = 0x532414u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x532418: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x532418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x53241c: 0x5622001a  bnel        $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x53241Cu;
    {
        const bool branch_taken_0x53241c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x53241c) {
            ctx->pc = 0x532420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53241Cu;
            // 0x532420: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532488u;
            goto label_532488;
        }
    }
    ctx->pc = 0x532424u;
    // 0x532424: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x532424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x532428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53242c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x53242cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x532430: 0xc12faa2  jal         func_4BEA88
    ctx->pc = 0x532430u;
    SET_GPR_U32(ctx, 31, 0x532438u);
    ctx->pc = 0x532434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532430u;
    // 0x532434: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEA88u, 0x532430u, 0x532438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532438u;
label_532438:
    // 0x532438: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x532438u;
    {
        const bool branch_taken_0x532438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532438u;
        // 0x53243c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532438) {
            ctx->pc = 0x532450u;
            goto label_532450;
        }
    }
    ctx->pc = 0x532440u;
    // 0x532440: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x532440u;
    SET_GPR_U32(ctx, 31, 0x532448u);
    ctx->pc = 0x532444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532440u;
    // 0x532444: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x532440u, 0x532448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532448u;
label_532448:
    // 0x532448: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x532448u;
    {
        const bool branch_taken_0x532448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532448u;
        // 0x53244c: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532448) {
            ctx->pc = 0x532474u;
            goto label_532474;
        }
    }
    ctx->pc = 0x532450u;
label_532450:
    // 0x532450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x532450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532454: 0xc145cae  jal         func_5172B8
    ctx->pc = 0x532454u;
    SET_GPR_U32(ctx, 31, 0x53245Cu);
    ctx->pc = 0x532458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532454u;
    // 0x532458: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5172B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5172B8u, 0x532454u, 0x53245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53245Cu;
label_53245c:
    // 0x53245c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53245Cu;
    {
        const bool branch_taken_0x53245c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53245Cu;
        // 0x532460: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53245c) {
            ctx->pc = 0x532484u;
            goto label_532484;
        }
    }
    ctx->pc = 0x532464u;
    // 0x532464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x532464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532468: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x532468u;
    SET_GPR_U32(ctx, 31, 0x532470u);
    ctx->pc = 0x53246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532468u;
    // 0x53246c: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x532468u, 0x532470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532470u;
label_532470:
    // 0x532470: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x532470u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_532474:
    // 0x532474: 0xa2110005  sb          $s1, 0x5($s0)
    ctx->pc = 0x532474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 17));
    // 0x532478: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x532478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x53247c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x53247cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x532480: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x532480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_532484:
    // 0x532484: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x532484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_532488:
    // 0x532488: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x532488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53248c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53248cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532490: 0x3e00008  jr          $ra
    ctx->pc = 0x532490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532490u;
        // 0x532494: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532498u;
}
