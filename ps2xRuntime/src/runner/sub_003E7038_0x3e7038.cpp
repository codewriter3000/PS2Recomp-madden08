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

// Function: sub_003E7038
// Address: 0x3e7038 - 0x3e71b0
void sub_003E7038_0x3e7038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7038_0x3e7038");
#endif

    switch (ctx->pc) {
        case 0x3e7038u: goto label_3e7038;
        case 0x3e703cu: goto label_3e703c;
        case 0x3e7040u: goto label_3e7040;
        case 0x3e7044u: goto label_3e7044;
        case 0x3e7048u: goto label_3e7048;
        case 0x3e704cu: goto label_3e704c;
        case 0x3e7050u: goto label_3e7050;
        case 0x3e7054u: goto label_3e7054;
        case 0x3e7058u: goto label_3e7058;
        case 0x3e705cu: goto label_3e705c;
        case 0x3e7060u: goto label_3e7060;
        case 0x3e7064u: goto label_3e7064;
        case 0x3e7068u: goto label_3e7068;
        case 0x3e706cu: goto label_3e706c;
        case 0x3e7070u: goto label_3e7070;
        case 0x3e7074u: goto label_3e7074;
        case 0x3e7078u: goto label_3e7078;
        case 0x3e707cu: goto label_3e707c;
        case 0x3e7080u: goto label_3e7080;
        case 0x3e7084u: goto label_3e7084;
        case 0x3e7088u: goto label_3e7088;
        case 0x3e708cu: goto label_3e708c;
        case 0x3e7090u: goto label_3e7090;
        case 0x3e7094u: goto label_3e7094;
        case 0x3e7098u: goto label_3e7098;
        case 0x3e709cu: goto label_3e709c;
        case 0x3e70a0u: goto label_3e70a0;
        case 0x3e70a4u: goto label_3e70a4;
        case 0x3e70a8u: goto label_3e70a8;
        case 0x3e70acu: goto label_3e70ac;
        case 0x3e70b0u: goto label_3e70b0;
        case 0x3e70b4u: goto label_3e70b4;
        case 0x3e70b8u: goto label_3e70b8;
        case 0x3e70bcu: goto label_3e70bc;
        case 0x3e70c0u: goto label_3e70c0;
        case 0x3e70c4u: goto label_3e70c4;
        case 0x3e70c8u: goto label_3e70c8;
        case 0x3e70ccu: goto label_3e70cc;
        case 0x3e70d0u: goto label_3e70d0;
        case 0x3e70d4u: goto label_3e70d4;
        case 0x3e70d8u: goto label_3e70d8;
        case 0x3e70dcu: goto label_3e70dc;
        case 0x3e70e0u: goto label_3e70e0;
        case 0x3e70e4u: goto label_3e70e4;
        case 0x3e70e8u: goto label_3e70e8;
        case 0x3e70ecu: goto label_3e70ec;
        case 0x3e70f0u: goto label_3e70f0;
        case 0x3e70f4u: goto label_3e70f4;
        case 0x3e70f8u: goto label_3e70f8;
        case 0x3e70fcu: goto label_3e70fc;
        case 0x3e7100u: goto label_3e7100;
        case 0x3e7104u: goto label_3e7104;
        case 0x3e7108u: goto label_3e7108;
        case 0x3e710cu: goto label_3e710c;
        case 0x3e7110u: goto label_3e7110;
        case 0x3e7114u: goto label_3e7114;
        case 0x3e7118u: goto label_3e7118;
        case 0x3e711cu: goto label_3e711c;
        case 0x3e7120u: goto label_3e7120;
        case 0x3e7124u: goto label_3e7124;
        case 0x3e7128u: goto label_3e7128;
        case 0x3e712cu: goto label_3e712c;
        case 0x3e7130u: goto label_3e7130;
        case 0x3e7134u: goto label_3e7134;
        case 0x3e7138u: goto label_3e7138;
        case 0x3e713cu: goto label_3e713c;
        case 0x3e7140u: goto label_3e7140;
        case 0x3e7144u: goto label_3e7144;
        case 0x3e7148u: goto label_3e7148;
        case 0x3e714cu: goto label_3e714c;
        case 0x3e7150u: goto label_3e7150;
        case 0x3e7154u: goto label_3e7154;
        case 0x3e7158u: goto label_3e7158;
        case 0x3e715cu: goto label_3e715c;
        case 0x3e7160u: goto label_3e7160;
        case 0x3e7164u: goto label_3e7164;
        case 0x3e7168u: goto label_3e7168;
        case 0x3e716cu: goto label_3e716c;
        case 0x3e7170u: goto label_3e7170;
        case 0x3e7174u: goto label_3e7174;
        case 0x3e7178u: goto label_3e7178;
        case 0x3e717cu: goto label_3e717c;
        case 0x3e7180u: goto label_3e7180;
        case 0x3e7184u: goto label_3e7184;
        case 0x3e7188u: goto label_3e7188;
        case 0x3e718cu: goto label_3e718c;
        case 0x3e7190u: goto label_3e7190;
        case 0x3e7194u: goto label_3e7194;
        case 0x3e7198u: goto label_3e7198;
        case 0x3e719cu: goto label_3e719c;
        case 0x3e71a0u: goto label_3e71a0;
        case 0x3e71a4u: goto label_3e71a4;
        case 0x3e71a8u: goto label_3e71a8;
        case 0x3e71acu: goto label_3e71ac;
        default: break;
    }

    ctx->pc = 0x3e7038u;

label_3e7038:
    // 0x3e7038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3e7038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3e703c:
    // 0x3e703c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3e703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3e7040:
    // 0x3e7040: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3e7040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3e7044:
    // 0x3e7044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e7044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e7048:
    // 0x3e7048: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3e7048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3e704c:
    // 0x3e704c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e704cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e7050:
    // 0x3e7050: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3e7050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3e7054:
    // 0x3e7054: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3e7054u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e7058:
    // 0x3e7058: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3e7058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3e705c:
    // 0x3e705c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3e705cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3e7060:
    // 0x3e7060: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3e7060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3e7064:
    // 0x3e7064: 0x12200047  beqz        $s1, . + 4 + (0x47 << 2)
label_3e7068:
    if (ctx->pc == 0x3E7068u) {
        ctx->pc = 0x3E7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7064u;
        // 0x3e7068: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E706Cu;
        goto label_3e706c;
    }
    ctx->pc = 0x3E7064u;
    {
        const bool branch_taken_0x3e7064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7064u;
        // 0x3e7068: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7064) {
            ctx->pc = 0x3E7184u;
            goto label_3e7184;
        }
    }
    ctx->pc = 0x3E706Cu;
label_3e706c:
    // 0x3e706c: 0x8e2200d4  lw          $v0, 0xD4($s1)
    ctx->pc = 0x3e706cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_3e7070:
    // 0x3e7070: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_3e7074:
    if (ctx->pc == 0x3E7074u) {
        ctx->pc = 0x3E7074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7070u;
        // 0x3e7074: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7078u;
        goto label_3e7078;
    }
    ctx->pc = 0x3E7070u;
    {
        const bool branch_taken_0x3e7070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7070) {
            ctx->pc = 0x3E7074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7070u;
            // 0x3e7074: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7088u;
            goto label_3e7088;
        }
    }
    ctx->pc = 0x3E7078u;
label_3e7078:
    // 0x3e7078: 0xc0f9ac0  jal         func_3E6B00
label_3e707c:
    if (ctx->pc == 0x3E707Cu) {
        ctx->pc = 0x3E7080u;
        goto label_3e7080;
    }
    ctx->pc = 0x3E7078u;
    SET_GPR_U32(ctx, 31, 0x3E7080u);
    ctx->pc = 0x3E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B00u, 0x3E7078u, 0x3E7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7080u;
label_3e7080:
    // 0x3e7080: 0xae2200d4  sw          $v0, 0xD4($s1)
    ctx->pc = 0x3e7080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 2));
label_3e7084:
    // 0x3e7084: 0x8e2400d4  lw          $a0, 0xD4($s1)
    ctx->pc = 0x3e7084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_3e7088:
    // 0x3e7088: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3e7088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e708c:
    // 0x3e708c: 0xc0f9ad4  jal         func_3E6B50
label_3e7090:
    if (ctx->pc == 0x3E7090u) {
        ctx->pc = 0x3E7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E708Cu;
        // 0x3e7090: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7094u;
        goto label_3e7094;
    }
    ctx->pc = 0x3E708Cu;
    SET_GPR_U32(ctx, 31, 0x3E7094u);
    ctx->pc = 0x3E7090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E708Cu;
    // 0x3e7090: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E708Cu, 0x3E7094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7094u;
label_3e7094:
    // 0x3e7094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e7094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7098:
    // 0x3e7098: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3e7098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e709c:
    // 0x3e709c: 0x0  nop
    ctx->pc = 0x3e709cu;
    // NOP
label_3e70a0:
    // 0x3e70a0: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x3e70a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3e70a4:
    // 0x3e70a4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3e70a8:
    if (ctx->pc == 0x3E70A8u) {
        ctx->pc = 0x3E70ACu;
        goto label_3e70ac;
    }
    ctx->pc = 0x3E70A4u;
    {
        const bool branch_taken_0x3e70a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e70a4) {
            ctx->pc = 0x3E70D4u;
            goto label_3e70d4;
        }
    }
    ctx->pc = 0x3E70ACu;
label_3e70ac:
    // 0x3e70ac: 0x8e2400d4  lw          $a0, 0xD4($s1)
    ctx->pc = 0x3e70acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_3e70b0:
    // 0x3e70b0: 0xc0f9af6  jal         func_3E6BD8
label_3e70b4:
    if (ctx->pc == 0x3E70B4u) {
        ctx->pc = 0x3E70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70B0u;
        // 0x3e70b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E70B8u;
        goto label_3e70b8;
    }
    ctx->pc = 0x3E70B0u;
    SET_GPR_U32(ctx, 31, 0x3E70B8u);
    ctx->pc = 0x3E70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E70B0u;
    // 0x3e70b4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BD8u, 0x3E70B0u, 0x3E70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E70B8u;
label_3e70b8:
    // 0x3e70b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e70b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e70bc:
    // 0x3e70bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e70bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e70c0:
    // 0x3e70c0: 0xc1eb932  jal         func_7AE4C8
label_3e70c4:
    if (ctx->pc == 0x3E70C4u) {
        ctx->pc = 0x3E70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70C0u;
        // 0x3e70c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E70C8u;
        goto label_3e70c8;
    }
    ctx->pc = 0x3E70C0u;
    SET_GPR_U32(ctx, 31, 0x3E70C8u);
    ctx->pc = 0x3E70C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E70C0u;
    // 0x3e70c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E70C0u, 0x3E70C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E70C8u;
label_3e70c8:
    // 0x3e70c8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_3e70cc:
    if (ctx->pc == 0x3E70CCu) {
        ctx->pc = 0x3E70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70C8u;
        // 0x3e70cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E70D0u;
        goto label_3e70d0;
    }
    ctx->pc = 0x3E70C8u;
    {
        const bool branch_taken_0x3e70c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e70c8) {
            ctx->pc = 0x3E70CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E70C8u;
            // 0x3e70cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E70A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e70a0;
        }
    }
    ctx->pc = 0x3E70D0u;
label_3e70d0:
    // 0x3e70d0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3e70d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e70d4:
    // 0x3e70d4: 0x56150013  bnel        $s0, $s5, . + 4 + (0x13 << 2)
label_3e70d8:
    if (ctx->pc == 0x3E70D8u) {
        ctx->pc = 0x3E70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70D4u;
        // 0x3e70d8: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E70DCu;
        goto label_3e70dc;
    }
    ctx->pc = 0x3E70D4u;
    {
        const bool branch_taken_0x3e70d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x3e70d4) {
            ctx->pc = 0x3E70D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E70D4u;
            // 0x3e70d8: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7124u;
            goto label_3e7124;
        }
    }
    ctx->pc = 0x3E70DCu;
label_3e70dc:
    // 0x3e70dc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3e70dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3e70e0:
    // 0x3e70e0: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e70e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e70e4:
    // 0x3e70e4: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e70e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e70e8:
    // 0x3e70e8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3e70e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3e70ec:
    // 0x3e70ec: 0x40f809  jalr        $v0
label_3e70f0:
    if (ctx->pc == 0x3E70F0u) {
        ctx->pc = 0x3E70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70ECu;
        // 0x3e70f0: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E70F4u;
        goto label_3e70f4;
    }
    ctx->pc = 0x3E70ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E70F4u);
        ctx->pc = 0x3E70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70ECu;
        // 0x3e70f0: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E70ECu, 0x3E70F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E70F4u;
label_3e70f4:
    // 0x3e70f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e70f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e70f8:
    // 0x3e70f8: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
label_3e70fc:
    if (ctx->pc == 0x3E70FCu) {
        ctx->pc = 0x3E70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70F8u;
        // 0x3e70fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7100u;
        goto label_3e7100;
    }
    ctx->pc = 0x3E70F8u;
    {
        const bool branch_taken_0x3e70f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E70F8u;
        // 0x3e70fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e70f8) {
            ctx->pc = 0x3E7184u;
            goto label_3e7184;
        }
    }
    ctx->pc = 0x3E7100u;
label_3e7100:
    // 0x3e7100: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e7100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e7104:
    // 0x3e7104: 0xc1eb53a  jal         func_7AD4E8
label_3e7108:
    if (ctx->pc == 0x3E7108u) {
        ctx->pc = 0x3E7108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7104u;
        // 0x3e7108: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E710Cu;
        goto label_3e710c;
    }
    ctx->pc = 0x3E7104u;
    SET_GPR_U32(ctx, 31, 0x3E710Cu);
    ctx->pc = 0x3E7108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7104u;
    // 0x3e7108: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E7104u, 0x3E710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E710Cu;
label_3e710c:
    // 0x3e710c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e710cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e7110:
    // 0x3e7110: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e7110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e7114:
    // 0x3e7114: 0xc0f808a  jal         func_3E0228
label_3e7118:
    if (ctx->pc == 0x3E7118u) {
        ctx->pc = 0x3E7118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7114u;
        // 0x3e7118: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E711Cu;
        goto label_3e711c;
    }
    ctx->pc = 0x3E7114u;
    SET_GPR_U32(ctx, 31, 0x3E711Cu);
    ctx->pc = 0x3E7118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7114u;
    // 0x3e7118: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E7114u, 0x3E711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E711Cu;
label_3e711c:
    // 0x3e711c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3e7120:
    if (ctx->pc == 0x3E7120u) {
        ctx->pc = 0x3E7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E711Cu;
        // 0x3e7120: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7124u;
        goto label_3e7124;
    }
    ctx->pc = 0x3E711Cu;
    {
        const bool branch_taken_0x3e711c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E711Cu;
        // 0x3e7120: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e711c) {
            ctx->pc = 0x3E7130u;
            goto label_3e7130;
        }
    }
    ctx->pc = 0x3E7124u;
label_3e7124:
    // 0x3e7124: 0xc0f9afe  jal         func_3E6BF8
label_3e7128:
    if (ctx->pc == 0x3E7128u) {
        ctx->pc = 0x3E7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7124u;
        // 0x3e7128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E712Cu;
        goto label_3e712c;
    }
    ctx->pc = 0x3E7124u;
    SET_GPR_U32(ctx, 31, 0x3E712Cu);
    ctx->pc = 0x3E7128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7124u;
    // 0x3e7128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BF8u, 0x3E7124u, 0x3E712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E712Cu;
label_3e712c:
    // 0x3e712c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x3e712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_3e7130:
    // 0x3e7130: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e7130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e7134:
    // 0x3e7134: 0x561025  or          $v0, $v0, $s6
    ctx->pc = 0x3e7134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 22));
label_3e7138:
    // 0x3e7138: 0xae620024  sw          $v0, 0x24($s3)
    ctx->pc = 0x3e7138u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
label_3e713c:
    // 0x3e713c: 0xc0f9ae4  jal         func_3E6B90
label_3e7140:
    if (ctx->pc == 0x3E7140u) {
        ctx->pc = 0x3E7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E713Cu;
        // 0x3e7140: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7144u;
        goto label_3e7144;
    }
    ctx->pc = 0x3E713Cu;
    SET_GPR_U32(ctx, 31, 0x3E7144u);
    ctx->pc = 0x3E7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E713Cu;
    // 0x3e7140: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B90u, 0x3E713Cu, 0x3E7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7144u;
label_3e7144:
    // 0x3e7144: 0x1000000a  b           . + 4 + (0xA << 2)
label_3e7148:
    if (ctx->pc == 0x3E7148u) {
        ctx->pc = 0x3E714Cu;
        goto label_3e714c;
    }
    ctx->pc = 0x3E7144u;
    {
        const bool branch_taken_0x3e7144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7144) {
            ctx->pc = 0x3E7170u;
            goto label_3e7170;
        }
    }
    ctx->pc = 0x3E714Cu;
label_3e714c:
    // 0x3e714c: 0x0  nop
    ctx->pc = 0x3e714cu;
    // NOP
label_3e7150:
    // 0x3e7150: 0xc0f9afe  jal         func_3E6BF8
label_3e7154:
    if (ctx->pc == 0x3E7154u) {
        ctx->pc = 0x3E7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7150u;
        // 0x3e7154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7158u;
        goto label_3e7158;
    }
    ctx->pc = 0x3E7150u;
    SET_GPR_U32(ctx, 31, 0x3E7158u);
    ctx->pc = 0x3E7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7150u;
    // 0x3e7154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BF8u, 0x3E7150u, 0x3E7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7158u;
label_3e7158:
    // 0x3e7158: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e7158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e715c:
    // 0x3e715c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3e715cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3e7160:
    // 0x3e7160: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e7160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e7164:
    // 0x3e7164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e7164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e7168:
    // 0x3e7168: 0x60f809  jalr        $v1
label_3e716c:
    if (ctx->pc == 0x3E716Cu) {
        ctx->pc = 0x3E716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7168u;
        // 0x3e716c: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7170u;
        goto label_3e7170;
    }
    ctx->pc = 0x3E7168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3E7170u);
        ctx->pc = 0x3E716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7168u;
        // 0x3e716c: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7168u, 0x3E7170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E7170u;
label_3e7170:
    // 0x3e7170: 0xc0f9ad4  jal         func_3E6B50
label_3e7174:
    if (ctx->pc == 0x3E7174u) {
        ctx->pc = 0x3E7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7170u;
        // 0x3e7174: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7178u;
        goto label_3e7178;
    }
    ctx->pc = 0x3E7170u;
    SET_GPR_U32(ctx, 31, 0x3E7178u);
    ctx->pc = 0x3E7174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7170u;
    // 0x3e7174: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E7170u, 0x3E7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7178u;
label_3e7178:
    // 0x3e7178: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x3e7178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
label_3e717c:
    // 0x3e717c: 0x5040fff4  beql        $v0, $zero, . + 4 + (-0xC << 2)
label_3e7180:
    if (ctx->pc == 0x3E7180u) {
        ctx->pc = 0x3E7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E717Cu;
        // 0x3e7180: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7184u;
        goto label_3e7184;
    }
    ctx->pc = 0x3E717Cu;
    {
        const bool branch_taken_0x3e717c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e717c) {
            ctx->pc = 0x3E7180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E717Cu;
            // 0x3e7180: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7150;
        }
    }
    ctx->pc = 0x3E7184u;
label_3e7184:
    // 0x3e7184: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3e7184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3e7188:
    // 0x3e7188: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3e7188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3e718c:
    // 0x3e718c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3e718cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e7190:
    // 0x3e7190: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3e7190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e7194:
    // 0x3e7194: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3e7194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e7198:
    // 0x3e7198: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3e7198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e719c:
    // 0x3e719c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3e719cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e71a0:
    // 0x3e71a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e71a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e71a4:
    // 0x3e71a4: 0x3e00008  jr          $ra
label_3e71a8:
    if (ctx->pc == 0x3E71A8u) {
        ctx->pc = 0x3E71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71A4u;
        // 0x3e71a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E71ACu;
        goto label_3e71ac;
    }
    ctx->pc = 0x3E71A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E71A4u;
        // 0x3e71a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E71A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E71ACu;
label_3e71ac:
    // 0x3e71ac: 0x0  nop
    ctx->pc = 0x3e71acu;
    // NOP
}
