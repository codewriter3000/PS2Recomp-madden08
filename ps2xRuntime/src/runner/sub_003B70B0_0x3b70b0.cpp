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

// Function: sub_003B70B0
// Address: 0x3b70b0 - 0x3b7190
void sub_003B70B0_0x3b70b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B70B0_0x3b70b0");
#endif

    switch (ctx->pc) {
        case 0x3b70b0u: goto label_3b70b0;
        case 0x3b70b4u: goto label_3b70b4;
        case 0x3b70b8u: goto label_3b70b8;
        case 0x3b70bcu: goto label_3b70bc;
        case 0x3b70c0u: goto label_3b70c0;
        case 0x3b70c4u: goto label_3b70c4;
        case 0x3b70c8u: goto label_3b70c8;
        case 0x3b70ccu: goto label_3b70cc;
        case 0x3b70d0u: goto label_3b70d0;
        case 0x3b70d4u: goto label_3b70d4;
        case 0x3b70d8u: goto label_3b70d8;
        case 0x3b70dcu: goto label_3b70dc;
        case 0x3b70e0u: goto label_3b70e0;
        case 0x3b70e4u: goto label_3b70e4;
        case 0x3b70e8u: goto label_3b70e8;
        case 0x3b70ecu: goto label_3b70ec;
        case 0x3b70f0u: goto label_3b70f0;
        case 0x3b70f4u: goto label_3b70f4;
        case 0x3b70f8u: goto label_3b70f8;
        case 0x3b70fcu: goto label_3b70fc;
        case 0x3b7100u: goto label_3b7100;
        case 0x3b7104u: goto label_3b7104;
        case 0x3b7108u: goto label_3b7108;
        case 0x3b710cu: goto label_3b710c;
        case 0x3b7110u: goto label_3b7110;
        case 0x3b7114u: goto label_3b7114;
        case 0x3b7118u: goto label_3b7118;
        case 0x3b711cu: goto label_3b711c;
        case 0x3b7120u: goto label_3b7120;
        case 0x3b7124u: goto label_3b7124;
        case 0x3b7128u: goto label_3b7128;
        case 0x3b712cu: goto label_3b712c;
        case 0x3b7130u: goto label_3b7130;
        case 0x3b7134u: goto label_3b7134;
        case 0x3b7138u: goto label_3b7138;
        case 0x3b713cu: goto label_3b713c;
        case 0x3b7140u: goto label_3b7140;
        case 0x3b7144u: goto label_3b7144;
        case 0x3b7148u: goto label_3b7148;
        case 0x3b714cu: goto label_3b714c;
        case 0x3b7150u: goto label_3b7150;
        case 0x3b7154u: goto label_3b7154;
        case 0x3b7158u: goto label_3b7158;
        case 0x3b715cu: goto label_3b715c;
        case 0x3b7160u: goto label_3b7160;
        case 0x3b7164u: goto label_3b7164;
        case 0x3b7168u: goto label_3b7168;
        case 0x3b716cu: goto label_3b716c;
        case 0x3b7170u: goto label_3b7170;
        case 0x3b7174u: goto label_3b7174;
        case 0x3b7178u: goto label_3b7178;
        case 0x3b717cu: goto label_3b717c;
        case 0x3b7180u: goto label_3b7180;
        case 0x3b7184u: goto label_3b7184;
        case 0x3b7188u: goto label_3b7188;
        case 0x3b718cu: goto label_3b718c;
        default: break;
    }

    ctx->pc = 0x3b70b0u;

label_3b70b0:
    // 0x3b70b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b70b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b70b4:
    // 0x3b70b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3b70b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b70b8:
    // 0x3b70b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b70b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b70bc:
    // 0x3b70bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b70bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b70c0:
    // 0x3b70c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b70c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b70c4:
    // 0x3b70c4: 0x14c2002c  bne         $a2, $v0, . + 4 + (0x2C << 2)
label_3b70c8:
    if (ctx->pc == 0x3B70C8u) {
        ctx->pc = 0x3B70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70C4u;
        // 0x3b70c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B70CCu;
        goto label_3b70cc;
    }
    ctx->pc = 0x3B70C4u;
    {
        const bool branch_taken_0x3b70c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3B70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70C4u;
        // 0x3b70c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b70c4) {
            ctx->pc = 0x3B7178u;
            goto label_3b7178;
        }
    }
    ctx->pc = 0x3B70CCu;
label_3b70cc:
    // 0x3b70cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b70ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b70d0:
    // 0x3b70d0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b70d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b70d4:
    // 0x3b70d4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b70d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b70d8:
    // 0x3b70d8: 0x40f809  jalr        $v0
label_3b70dc:
    if (ctx->pc == 0x3B70DCu) {
        ctx->pc = 0x3B70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70D8u;
        // 0x3b70dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B70E0u;
        goto label_3b70e0;
    }
    ctx->pc = 0x3B70D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B70E0u);
        ctx->pc = 0x3B70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70D8u;
        // 0x3b70dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B70D8u, 0x3B70E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B70E0u;
label_3b70e0:
    // 0x3b70e0: 0x8f85457c  lw          $a1, 0x457C($gp)
    ctx->pc = 0x3b70e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b70e4:
    // 0x3b70e4: 0xc1eb932  jal         func_7AE4C8
label_3b70e8:
    if (ctx->pc == 0x3B70E8u) {
        ctx->pc = 0x3B70E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70E4u;
        // 0x3b70e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B70ECu;
        goto label_3b70ec;
    }
    ctx->pc = 0x3B70E4u;
    SET_GPR_U32(ctx, 31, 0x3B70ECu);
    ctx->pc = 0x3B70E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B70E4u;
    // 0x3b70e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3B70E4u, 0x3B70ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B70ECu;
label_3b70ec:
    // 0x3b70ec: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_3b70f0:
    if (ctx->pc == 0x3B70F0u) {
        ctx->pc = 0x3B70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70ECu;
        // 0x3b70f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B70F4u;
        goto label_3b70f4;
    }
    ctx->pc = 0x3B70ECu;
    {
        const bool branch_taken_0x3b70ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B70ECu;
        // 0x3b70f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b70ec) {
            ctx->pc = 0x3B717Cu;
            goto label_3b717c;
        }
    }
    ctx->pc = 0x3B70F4u;
label_3b70f4:
    // 0x3b70f4: 0xc115ad6  jal         func_456B58
label_3b70f8:
    if (ctx->pc == 0x3B70F8u) {
        ctx->pc = 0x3B70FCu;
        goto label_3b70fc;
    }
    ctx->pc = 0x3B70F4u;
    SET_GPR_U32(ctx, 31, 0x3B70FCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B70F4u, 0x3B70FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B70FCu;
label_3b70fc:
    // 0x3b70fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b70fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b7100:
    // 0x3b7100: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b7100u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b7104:
    // 0x3b7104: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b7104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b7108:
    // 0x3b7108: 0xa0f809  jalr        $a1
label_3b710c:
    if (ctx->pc == 0x3B710Cu) {
        ctx->pc = 0x3B710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7108u;
        // 0x3b710c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7110u;
        goto label_3b7110;
    }
    ctx->pc = 0x3B7108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B7110u);
        ctx->pc = 0x3B710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7108u;
        // 0x3b710c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7108u, 0x3B7110u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7110u;
label_3b7110:
    // 0x3b7110: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b7110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b7114:
    // 0x3b7114: 0x8f864580  lw          $a2, 0x4580($gp)
    ctx->pc = 0x3b7114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b7118:
    // 0x3b7118: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b7118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b711c:
    // 0x3b711c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3b711cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b7120:
    // 0x3b7120: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b7120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b7124:
    // 0x3b7124: 0xe0f809  jalr        $a3
label_3b7128:
    if (ctx->pc == 0x3B7128u) {
        ctx->pc = 0x3B7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7124u;
        // 0x3b7128: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B712Cu;
        goto label_3b712c;
    }
    ctx->pc = 0x3B7124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3B712Cu);
        ctx->pc = 0x3B7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7124u;
        // 0x3b7128: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7124u, 0x3B712Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B712Cu;
label_3b712c:
    // 0x3b712c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b712cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b7130:
    // 0x3b7130: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b7130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b7134:
    // 0x3b7134: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3b7134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3b7138:
    // 0x3b7138: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3b7138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3b713c:
    // 0x3b713c: 0x40f809  jalr        $v0
label_3b7140:
    if (ctx->pc == 0x3B7140u) {
        ctx->pc = 0x3B7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B713Cu;
        // 0x3b7140: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7144u;
        goto label_3b7144;
    }
    ctx->pc = 0x3B713Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B7144u);
        ctx->pc = 0x3B7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B713Cu;
        // 0x3b7140: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B713Cu, 0x3B7144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7144u;
label_3b7144:
    // 0x3b7144: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3b7144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b7148:
    // 0x3b7148: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_3b714c:
    if (ctx->pc == 0x3B714Cu) {
        ctx->pc = 0x3B714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7148u;
        // 0x3b714c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7150u;
        goto label_3b7150;
    }
    ctx->pc = 0x3B7148u;
    {
        const bool branch_taken_0x3b7148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3B714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7148u;
        // 0x3b714c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7148) {
            ctx->pc = 0x3B7168u;
            goto label_3b7168;
        }
    }
    ctx->pc = 0x3B7150u;
label_3b7150:
    // 0x3b7150: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x3b7150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_3b7154:
    // 0x3b7154: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x3b7154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3b7158:
    // 0x3b7158: 0x60f809  jalr        $v1
label_3b715c:
    if (ctx->pc == 0x3B715Cu) {
        ctx->pc = 0x3B715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7158u;
        // 0x3b715c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7160u;
        goto label_3b7160;
    }
    ctx->pc = 0x3B7158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7160u);
        ctx->pc = 0x3B715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7158u;
        // 0x3b715c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7158u, 0x3B7160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7160u;
label_3b7160:
    // 0x3b7160: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b7164:
    if (ctx->pc == 0x3B7164u) {
        ctx->pc = 0x3B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7160u;
        // 0x3b7164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7168u;
        goto label_3b7168;
    }
    ctx->pc = 0x3B7160u;
    {
        const bool branch_taken_0x3b7160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7160u;
        // 0x3b7164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7160) {
            ctx->pc = 0x3B717Cu;
            goto label_3b717c;
        }
    }
    ctx->pc = 0x3B7168u;
label_3b7168:
    // 0x3b7168: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3b7168u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3b716c:
    // 0x3b716c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b716cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b7170:
    // 0x3b7170: 0x60f809  jalr        $v1
label_3b7174:
    if (ctx->pc == 0x3B7174u) {
        ctx->pc = 0x3B7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7170u;
        // 0x3b7174: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7178u;
        goto label_3b7178;
    }
    ctx->pc = 0x3B7170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7178u);
        ctx->pc = 0x3B7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7170u;
        // 0x3b7174: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7170u, 0x3B7178u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7178u;
label_3b7178:
    // 0x3b7178: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b7178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b717c:
    // 0x3b717c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b717cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b7180:
    // 0x3b7180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7184:
    // 0x3b7184: 0x3e00008  jr          $ra
label_3b7188:
    if (ctx->pc == 0x3B7188u) {
        ctx->pc = 0x3B7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7184u;
        // 0x3b7188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B718Cu;
        goto label_3b718c;
    }
    ctx->pc = 0x3B7184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7184u;
        // 0x3b7188: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B718Cu;
label_3b718c:
    // 0x3b718c: 0x0  nop
    ctx->pc = 0x3b718cu;
    // NOP
}
