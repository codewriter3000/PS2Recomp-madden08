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

// Function: sub_0067F198
// Address: 0x67f198 - 0x67f300
void sub_0067F198_0x67f198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067F198_0x67f198");
#endif

    switch (ctx->pc) {
        case 0x67f1c4u: goto label_67f1c4;
        case 0x67f1d0u: goto label_67f1d0;
        case 0x67f1e4u: goto label_67f1e4;
        case 0x67f1ecu: goto label_67f1ec;
        case 0x67f1fcu: goto label_67f1fc;
        case 0x67f210u: goto label_67f210;
        case 0x67f224u: goto label_67f224;
        case 0x67f238u: goto label_67f238;
        case 0x67f24cu: goto label_67f24c;
        case 0x67f260u: goto label_67f260;
        case 0x67f274u: goto label_67f274;
        case 0x67f2a4u: goto label_67f2a4;
        case 0x67f2c0u: goto label_67f2c0;
        case 0x67f2c8u: goto label_67f2c8;
        case 0x67f2d8u: goto label_67f2d8;
        case 0x67f2e0u: goto label_67f2e0;
        case 0x67f2e8u: goto label_67f2e8;
        default: break;
    }

    ctx->pc = 0x67f198u;

    // 0x67f198: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67f198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67f19c: 0x3c086374  lui         $t0, 0x6374
    ctx->pc = 0x67f19cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25460 << 16));
    // 0x67f1a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67f1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67f1a4: 0x2785a61c  addiu       $a1, $gp, -0x59E4
    ctx->pc = 0x67f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944284));
    // 0x67f1a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67f1ac: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x67f1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x67f1b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67f1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67f1b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f1b8: 0x35086f73  ori         $t0, $t0, 0x6F73
    ctx->pc = 0x67f1b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28531);
    // 0x67f1bc: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x67F1BCu;
    SET_GPR_U32(ctx, 31, 0x67F1C4u);
    ctx->pc = 0x67F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F1BCu;
    // 0x67f1c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x67F1BCu, 0x67F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F1C4u;
label_67f1c4:
    // 0x67f1c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67f1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f1c8: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x67F1C8u;
    SET_GPR_U32(ctx, 31, 0x67F1D0u);
    ctx->pc = 0x67F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F1C8u;
    // 0x67f1cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x67F1C8u, 0x67F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F1D0u;
label_67f1d0:
    // 0x67f1d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f1d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f1d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67f1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f1d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f1dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x67F1DCu;
    SET_GPR_U32(ctx, 31, 0x67F1E4u);
    ctx->pc = 0x67F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F1DCu;
    // 0x67f1e0: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x67F1DCu, 0x67F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F1E4u;
label_67f1e4:
    // 0x67f1e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F1E4u;
    SET_GPR_U32(ctx, 31, 0x67F1ECu);
    ctx->pc = 0x67F1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F1E4u;
    // 0x67f1e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F1E4u, 0x67F1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F1ECu;
label_67f1ec:
    // 0x67f1ec: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x67F1ECu;
    {
        const bool branch_taken_0x67f1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F1ECu;
        // 0x67f1f0: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f1ec) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F1F4u;
    // 0x67f1f4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F1F4u;
    SET_GPR_U32(ctx, 31, 0x67F1FCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F1F4u, 0x67F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F1FCu;
label_67f1fc:
    // 0x67f1fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x67f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67f200: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x67F200u;
    {
        const bool branch_taken_0x67f200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F200u;
        // 0x67f204: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f200) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F208u;
    // 0x67f208: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F208u;
    SET_GPR_U32(ctx, 31, 0x67F210u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F208u, 0x67F210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F210u;
label_67f210:
    // 0x67f210: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x67f210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x67f214: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x67F214u;
    {
        const bool branch_taken_0x67f214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F214u;
        // 0x67f218: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f214) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F21Cu;
    // 0x67f21c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F21Cu;
    SET_GPR_U32(ctx, 31, 0x67F224u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F21Cu, 0x67F224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F224u;
label_67f224:
    // 0x67f224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67f224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f228: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x67F228u;
    {
        const bool branch_taken_0x67f228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F228u;
        // 0x67f22c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f228) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F230u;
    // 0x67f230: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F230u;
    SET_GPR_U32(ctx, 31, 0x67F238u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F230u, 0x67F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F238u;
label_67f238:
    // 0x67f238: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x67f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f23c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x67F23Cu;
    {
        const bool branch_taken_0x67f23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F23Cu;
        // 0x67f240: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f23c) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F244u;
    // 0x67f244: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F244u;
    SET_GPR_U32(ctx, 31, 0x67F24Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F244u, 0x67F24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F24Cu;
label_67f24c:
    // 0x67f24c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x67f24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67f250: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x67F250u;
    {
        const bool branch_taken_0x67f250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F250u;
        // 0x67f254: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f250) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F258u;
    // 0x67f258: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F258u;
    SET_GPR_U32(ctx, 31, 0x67F260u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F258u, 0x67F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F260u;
label_67f260:
    // 0x67f260: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x67f260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x67f264: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x67F264u;
    {
        const bool branch_taken_0x67f264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F264u;
        // 0x67f268: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f264) {
            ctx->pc = 0x67F288u;
            goto label_67f288;
        }
    }
    ctx->pc = 0x67F26Cu;
    // 0x67f26c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F26Cu;
    SET_GPR_U32(ctx, 31, 0x67F274u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F26Cu, 0x67F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F274u;
label_67f274:
    // 0x67f274: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x67f274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67f278: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x67F278u;
    {
        const bool branch_taken_0x67f278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x67F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F278u;
        // 0x67f27c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f278) {
            ctx->pc = 0x67F2A8u;
            goto label_67f2a8;
        }
    }
    ctx->pc = 0x67F280u;
    // 0x67f280: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67f280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67f284: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x67f284u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
label_67f288:
    // 0x67f288: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67F288u;
    {
        const bool branch_taken_0x67f288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F288u;
        // 0x67f28c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f288) {
            ctx->pc = 0x67F2A8u;
            goto label_67f2a8;
        }
    }
    ctx->pc = 0x67F290u;
    // 0x67f290: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67f290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67f294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67f294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f298: 0x24a59608  addiu       $a1, $a1, -0x69F8
    ctx->pc = 0x67f298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940168));
    // 0x67f29c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67F29Cu;
    SET_GPR_U32(ctx, 31, 0x67F2A4u);
    ctx->pc = 0x67F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F29Cu;
    // 0x67f2a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67F29Cu, 0x67F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2A4u;
label_67f2a4:
    // 0x67f2a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67f2a8:
    // 0x67f2a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67F2A8u;
    {
        const bool branch_taken_0x67f2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F2A8u;
        // 0x67f2ac: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f2a8) {
            ctx->pc = 0x67F2E0u;
            goto label_67f2e0;
        }
    }
    ctx->pc = 0x67F2B0u;
    // 0x67f2b0: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x67f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x67f2b4: 0x24a59630  addiu       $a1, $a1, -0x69D0
    ctx->pc = 0x67f2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940208));
    // 0x67f2b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67F2B8u;
    SET_GPR_U32(ctx, 31, 0x67F2C0u);
    ctx->pc = 0x67F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F2B8u;
    // 0x67f2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67F2B8u, 0x67F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2C0u;
label_67f2c0:
    // 0x67f2c0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x67F2C0u;
    SET_GPR_U32(ctx, 31, 0x67F2C8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x67F2C0u, 0x67F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2C8u;
label_67f2c8:
    // 0x67f2c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67F2C8u;
    {
        const bool branch_taken_0x67f2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67f2c8) {
            ctx->pc = 0x67F2E0u;
            goto label_67f2e0;
        }
    }
    ctx->pc = 0x67F2D0u;
    // 0x67f2d0: 0xc14e920  jal         func_53A480
    ctx->pc = 0x67F2D0u;
    SET_GPR_U32(ctx, 31, 0x67F2D8u);
    ctx->pc = 0x53A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A480u, 0x67F2D0u, 0x67F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2D8u;
label_67f2d8:
    // 0x67f2d8: 0xc152be4  jal         func_54AF90
    ctx->pc = 0x67F2D8u;
    SET_GPR_U32(ctx, 31, 0x67F2E0u);
    ctx->pc = 0x54AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF90u, 0x67F2D8u, 0x67F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2E0u;
label_67f2e0:
    // 0x67f2e0: 0xc206862  jal         func_81A188
    ctx->pc = 0x67F2E0u;
    SET_GPR_U32(ctx, 31, 0x67F2E8u);
    ctx->pc = 0x67F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F2E0u;
    // 0x67f2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x67F2E0u, 0x67F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F2E8u;
label_67f2e8:
    // 0x67f2e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67f2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67f2ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67f2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67f2f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67f2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67f2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x67F2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F2F4u;
        // 0x67f2f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F2FCu;
    // 0x67f2fc: 0x0  nop
    ctx->pc = 0x67f2fcu;
    // NOP
}
