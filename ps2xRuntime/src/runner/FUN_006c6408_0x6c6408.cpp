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

// Function: FUN_006c6408
// Address: 0x6c6408 - 0x6c64a0
void FUN_006c6408_0x6c6408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c6408_0x6c6408");
#endif

    switch (ctx->pc) {
        case 0x6c6450u: goto label_6c6450;
        case 0x6c6474u: goto label_6c6474;
        default: break;
    }

    ctx->pc = 0x6c6408u;

    // 0x6c6408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c6408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c640c: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x6c640cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c6410: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6c6410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c6414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c6414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c6418: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x6c6418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c641c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C641Cu;
    {
        const bool branch_taken_0x6c641c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C641Cu;
        // 0x6c6420: 0xa786bc5c  sh          $a2, -0x43A4($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949980), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c641c) {
            ctx->pc = 0x6C6438u;
            goto label_6c6438;
        }
    }
    ctx->pc = 0x6C6424u;
    // 0x6c6424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6428: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C6428u;
    {
        const bool branch_taken_0x6c6428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6428u;
        // 0x6c642c: 0x9783bc5c  lhu         $v1, -0x43A4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6428) {
            ctx->pc = 0x6C645Cu;
            goto label_6c645c;
        }
    }
    ctx->pc = 0x6C6430u;
    // 0x6c6430: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C6430u;
    {
        const bool branch_taken_0x6c6430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6430u;
        // 0x6c6434: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6430) {
            ctx->pc = 0x6C6488u;
            goto label_6c6488;
        }
    }
    ctx->pc = 0x6C6438u;
label_6c6438:
    // 0x6c6438: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c6438u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c643c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c643cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c6440: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C6440u;
    {
        const bool branch_taken_0x6c6440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6440u;
        // 0x6c6444: 0x9783bc5c  lhu         $v1, -0x43A4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6440) {
            ctx->pc = 0x6C6484u;
            goto label_6c6484;
        }
    }
    ctx->pc = 0x6C6448u;
    // 0x6c6448: 0xc1b1c18  jal         func_6C7060
    ctx->pc = 0x6C6448u;
    SET_GPR_U32(ctx, 31, 0x6C6450u);
    ctx->pc = 0x6C644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6448u;
    // 0x6c644c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7060u, 0x6C6448u, 0x6C6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6450u;
label_6c6450:
    // 0x6c6450: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6454: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6454u;
    {
        const bool branch_taken_0x6c6454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6454u;
        // 0x6c6458: 0x9443cb0c  lhu         $v1, -0x34F4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6454) {
            ctx->pc = 0x6C647Cu;
            goto label_6c647c;
        }
    }
    ctx->pc = 0x6C645Cu;
label_6c645c:
    // 0x6c645c: 0x9782bc4e  lhu         $v0, -0x43B2($gp)
    ctx->pc = 0x6c645cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
    // 0x6c6460: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6c6460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c6464: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C6464u;
    {
        const bool branch_taken_0x6c6464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6464u;
        // 0x6c6468: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6464) {
            ctx->pc = 0x6C6488u;
            goto label_6c6488;
        }
    }
    ctx->pc = 0x6C646Cu;
    // 0x6c646c: 0xc1b1bbc  jal         func_6C6EF0
    ctx->pc = 0x6C646Cu;
    SET_GPR_U32(ctx, 31, 0x6C6474u);
    ctx->pc = 0x6C6470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C646Cu;
    // 0x6c6470: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6EF0u, 0x6C646Cu, 0x6C6474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6474u;
label_6c6474:
    // 0x6c6474: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c6474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6478: 0x9443cad4  lhu         $v1, -0x352C($v0)
    ctx->pc = 0x6c6478u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86CAD4u));
label_6c647c:
    // 0x6c647c: 0xa783bc5c  sh          $v1, -0x43A4($gp)
    ctx->pc = 0x6c647cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949980), (uint16_t)GPR_U32(ctx, 3));
    // 0x6c6480: 0x9783bc5c  lhu         $v1, -0x43A4($gp)
    ctx->pc = 0x6c6480u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949980)));
label_6c6484:
    // 0x6c6484: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6c6484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6c6488:
    // 0x6c6488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c6488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c648c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c648cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6490: 0x38637fff  xori        $v1, $v1, 0x7FFF
    ctx->pc = 0x6c6490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32767);
    // 0x6c6494: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x6c6494u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x6c6498: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6498u;
        // 0x6c649c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C64A0u;
}
