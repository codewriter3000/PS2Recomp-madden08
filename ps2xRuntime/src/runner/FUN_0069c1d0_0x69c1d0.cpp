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

// Function: FUN_0069c1d0
// Address: 0x69c1d0 - 0x69c388
void FUN_0069c1d0_0x69c1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c1d0_0x69c1d0");
#endif

    switch (ctx->pc) {
        case 0x69c1f8u: goto label_69c1f8;
        case 0x69c204u: goto label_69c204;
        case 0x69c20cu: goto label_69c20c;
        case 0x69c354u: goto label_69c354;
        case 0x69c368u: goto label_69c368;
        case 0x69c378u: goto label_69c378;
        default: break;
    }

    ctx->pc = 0x69c1d0u;

    // 0x69c1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69c1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69c1d4: 0x9382b28c  lbu         $v0, -0x4D74($gp)
    ctx->pc = 0x69c1d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947468)));
    // 0x69c1d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69c1dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C1DCu;
    {
        const bool branch_taken_0x69c1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C1DCu;
        // 0x69c1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c1dc) {
            ctx->pc = 0x69C1FCu;
            goto label_69c1fc;
        }
    }
    ctx->pc = 0x69C1E4u;
    // 0x69c1e4: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x69c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x69c1e8: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x69c1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x69c1ec: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x69c1ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x69c1f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x69C1F0u;
    SET_GPR_U32(ctx, 31, 0x69C1F8u);
    ctx->pc = 0x69C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C1F0u;
    // 0x69c1f4: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x69C1F0u, 0x69C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C1F8u;
label_69c1f8:
    // 0x69c1f8: 0xa380b28c  sb          $zero, -0x4D74($gp)
    ctx->pc = 0x69c1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947468), (uint8_t)GPR_U32(ctx, 0));
label_69c1fc:
    // 0x69c1fc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69C1FCu;
    SET_GPR_U32(ctx, 31, 0x69C204u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69C1FCu, 0x69C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C204u;
label_69c204:
    // 0x69c204: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x69C204u;
    SET_GPR_U32(ctx, 31, 0x69C20Cu);
    ctx->pc = 0x69C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C204u;
    // 0x69c208: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x69C204u, 0x69C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C20Cu;
label_69c20c:
    // 0x69c20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69c20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c210: 0x9382b28b  lbu         $v0, -0x4D75($gp)
    ctx->pc = 0x69c210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947467)));
    // 0x69c214: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69C214u;
    {
        const bool branch_taken_0x69c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C214u;
        // 0x69c218: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c214) {
            ctx->pc = 0x69C23Cu;
            goto label_69c23c;
        }
    }
    ctx->pc = 0x69C21Cu;
    // 0x69c21c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x69c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69c220: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x69C220u;
    {
        const bool branch_taken_0x69c220 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C220u;
        // 0x69c224: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c220) {
            ctx->pc = 0x69C244u;
            goto label_69c244;
        }
    }
    ctx->pc = 0x69C228u;
    // 0x69c228: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x69c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x69c22c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C22Cu;
    {
        const bool branch_taken_0x69c22c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C22Cu;
        // 0x69c230: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c22c) {
            ctx->pc = 0x69C23Cu;
            goto label_69c23c;
        }
    }
    ctx->pc = 0x69C234u;
    // 0x69c234: 0x14820043  bne         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x69C234u;
    {
        const bool branch_taken_0x69c234 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C234u;
        // 0x69c238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c234) {
            ctx->pc = 0x69C344u;
            goto label_69c344;
        }
    }
    ctx->pc = 0x69C23Cu;
label_69c23c:
    // 0x69c23c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x69C23Cu;
    {
        const bool branch_taken_0x69c23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C23Cu;
        // 0x69c240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c23c) {
            ctx->pc = 0x69C340u;
            goto label_69c340;
        }
    }
    ctx->pc = 0x69C244u;
label_69c244:
    // 0x69c244: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x69c244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x69c248: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x69C248u;
    {
        const bool branch_taken_0x69c248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C248u;
        // 0x69c24c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c248) {
            ctx->pc = 0x69C27Cu;
            goto label_69c27c;
        }
    }
    ctx->pc = 0x69C250u;
    // 0x69c250: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x69c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69c254: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69C254u;
    {
        const bool branch_taken_0x69c254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C254u;
        // 0x69c258: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c254) {
            ctx->pc = 0x69C27Cu;
            goto label_69c27c;
        }
    }
    ctx->pc = 0x69C25Cu;
    // 0x69c25c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C25Cu;
    {
        const bool branch_taken_0x69c25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C25Cu;
        // 0x69c260: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c25c) {
            ctx->pc = 0x69C27Cu;
            goto label_69c27c;
        }
    }
    ctx->pc = 0x69C264u;
    // 0x69c264: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C264u;
    {
        const bool branch_taken_0x69c264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C264u;
        // 0x69c268: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c264) {
            ctx->pc = 0x69C27Cu;
            goto label_69c27c;
        }
    }
    ctx->pc = 0x69C26Cu;
    // 0x69c26c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C26Cu;
    {
        const bool branch_taken_0x69c26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C26Cu;
        // 0x69c270: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c26c) {
            ctx->pc = 0x69C27Cu;
            goto label_69c27c;
        }
    }
    ctx->pc = 0x69C274u;
    // 0x69c274: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C274u;
    {
        const bool branch_taken_0x69c274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C274u;
        // 0x69c278: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c274) {
            ctx->pc = 0x69C284u;
            goto label_69c284;
        }
    }
    ctx->pc = 0x69C27Cu;
label_69c27c:
    // 0x69c27c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69c280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c284:
    // 0x69c284: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C284u;
    {
        const bool branch_taken_0x69c284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C284u;
        // 0x69c288: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c284) {
            ctx->pc = 0x69C294u;
            goto label_69c294;
        }
    }
    ctx->pc = 0x69C28Cu;
    // 0x69c28c: 0x16060003  bne         $s0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C28Cu;
    {
        const bool branch_taken_0x69c28c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        if (branch_taken_0x69c28c) {
            ctx->pc = 0x69C29Cu;
            goto label_69c29c;
        }
    }
    ctx->pc = 0x69C294u;
label_69c294:
    // 0x69c294: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x69C294u;
    {
        const bool branch_taken_0x69c294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C294u;
        // 0x69c298: 0x3882000b  xori        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c294) {
            ctx->pc = 0x69C33Cu;
            goto label_69c33c;
        }
    }
    ctx->pc = 0x69C29Cu;
label_69c29c:
    // 0x69c29c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x69C29Cu;
    {
        const bool branch_taken_0x69c29c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C29Cu;
        // 0x69c2a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c29c) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2A4u;
    // 0x69c2a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c2a8: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x69C2A8u;
    {
        const bool branch_taken_0x69c2a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2A8u;
        // 0x69c2ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2a8) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2B0u;
    // 0x69c2b0: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x69C2B0u;
    {
        const bool branch_taken_0x69c2b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2B0u;
        // 0x69c2b4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2b0) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2B8u;
    // 0x69c2b8: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x69C2B8u;
    {
        const bool branch_taken_0x69c2b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2B8u;
        // 0x69c2bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2b8) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2C0u;
    // 0x69c2c0: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x69C2C0u;
    {
        const bool branch_taken_0x69c2c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2C0u;
        // 0x69c2c4: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2c0) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2C8u;
    // 0x69c2c8: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x69C2C8u;
    {
        const bool branch_taken_0x69c2c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x69C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2C8u;
        // 0x69c2cc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2c8) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2D0u;
    // 0x69c2d0: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x69C2D0u;
    {
        const bool branch_taken_0x69c2d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2D0u;
        // 0x69c2d4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2d0) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2D8u;
    // 0x69c2d8: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x69C2D8u;
    {
        const bool branch_taken_0x69c2d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x69c2d8) {
            ctx->pc = 0x69C2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69C2D8u;
            // 0x69c2dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69C32Cu;
            goto label_69c32c;
        }
    }
    ctx->pc = 0x69C2E0u;
    // 0x69c2e0: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x69C2E0u;
    {
        const bool branch_taken_0x69c2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x69C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2E0u;
        // 0x69c2e4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2e0) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2E8u;
    // 0x69c2e8: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x69C2E8u;
    {
        const bool branch_taken_0x69c2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2E8u;
        // 0x69c2ec: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2e8) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2F0u;
    // 0x69c2f0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69C2F0u;
    {
        const bool branch_taken_0x69c2f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2F0u;
        // 0x69c2f4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2f0) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C2F8u;
    // 0x69c2f8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69C2F8u;
    {
        const bool branch_taken_0x69c2f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C2F8u;
        // 0x69c2fc: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c2f8) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C300u;
    // 0x69c300: 0x5202000a  beql        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69C300u;
    {
        const bool branch_taken_0x69c300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x69c300) {
            ctx->pc = 0x69C304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69C300u;
            // 0x69c304: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69C32Cu;
            goto label_69c32c;
        }
    }
    ctx->pc = 0x69C308u;
    // 0x69c308: 0x12060007  beq         $s0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C308u;
    {
        const bool branch_taken_0x69c308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 6));
        ctx->pc = 0x69C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C308u;
        // 0x69c30c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c308) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C310u;
    // 0x69c310: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C310u;
    {
        const bool branch_taken_0x69c310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C310u;
        // 0x69c314: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c310) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C318u;
    // 0x69c318: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C318u;
    {
        const bool branch_taken_0x69c318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C318u;
        // 0x69c31c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c318) {
            ctx->pc = 0x69C328u;
            goto label_69c328;
        }
    }
    ctx->pc = 0x69C320u;
    // 0x69c320: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69C320u;
    {
        const bool branch_taken_0x69c320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C320u;
        // 0x69c324: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c320) {
            ctx->pc = 0x69C330u;
            goto label_69c330;
        }
    }
    ctx->pc = 0x69C328u;
label_69c328:
    // 0x69c328: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x69c328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c32c:
    // 0x69c32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c330:
    // 0x69c330: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69C330u;
    {
        const bool branch_taken_0x69c330 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C330u;
        // 0x69c334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c330) {
            ctx->pc = 0x69C344u;
            goto label_69c344;
        }
    }
    ctx->pc = 0x69C338u;
    // 0x69c338: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x69c338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
label_69c33c:
    // 0x69c33c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x69c33cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_69c340:
    // 0x69c340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c344:
    // 0x69c344: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69C344u;
    {
        const bool branch_taken_0x69c344 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x69C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C344u;
        // 0x69c348: 0x9382b28b  lbu         $v0, -0x4D75($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947467)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c344) {
            ctx->pc = 0x69C358u;
            goto label_69c358;
        }
    }
    ctx->pc = 0x69C34Cu;
    // 0x69c34c: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x69C34Cu;
    SET_GPR_U32(ctx, 31, 0x69C354u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x69C34Cu, 0x69C354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C354u;
label_69c354:
    // 0x69c354: 0x9382b28b  lbu         $v0, -0x4D75($gp)
    ctx->pc = 0x69c354u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947467)));
label_69c358:
    // 0x69c358: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C358u;
    {
        const bool branch_taken_0x69c358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69c358) {
            ctx->pc = 0x69C370u;
            goto label_69c370;
        }
    }
    ctx->pc = 0x69C360u;
    // 0x69c360: 0xc1c05f2  jal         func_7017C8
    ctx->pc = 0x69C360u;
    SET_GPR_U32(ctx, 31, 0x69C368u);
    ctx->pc = 0x7017C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7017C8u, 0x69C360u, 0x69C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C368u;
label_69c368:
    // 0x69c368: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69C368u;
    {
        const bool branch_taken_0x69c368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C368u;
        // 0x69c36c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c368) {
            ctx->pc = 0x69C37Cu;
            goto label_69c37c;
        }
    }
    ctx->pc = 0x69C370u;
label_69c370:
    // 0x69c370: 0xc1c05e0  jal         func_701780
    ctx->pc = 0x69C370u;
    SET_GPR_U32(ctx, 31, 0x69C378u);
    ctx->pc = 0x701780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701780u, 0x69C370u, 0x69C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C378u;
label_69c378:
    // 0x69c378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69c378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69c37c:
    // 0x69c37c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c380: 0x3e00008  jr          $ra
    ctx->pc = 0x69C380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C380u;
        // 0x69c384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C388u;
}
