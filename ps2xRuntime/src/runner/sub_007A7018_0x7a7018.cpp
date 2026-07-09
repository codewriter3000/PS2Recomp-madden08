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

// Function: sub_007A7018
// Address: 0x7a7018 - 0x7a71b0
void sub_007A7018_0x7a7018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7018_0x7a7018");
#endif

    switch (ctx->pc) {
        case 0x7a7018u: goto label_7a7018;
        case 0x7a701cu: goto label_7a701c;
        case 0x7a7020u: goto label_7a7020;
        case 0x7a7024u: goto label_7a7024;
        case 0x7a7028u: goto label_7a7028;
        case 0x7a702cu: goto label_7a702c;
        case 0x7a7030u: goto label_7a7030;
        case 0x7a7034u: goto label_7a7034;
        case 0x7a7038u: goto label_7a7038;
        case 0x7a703cu: goto label_7a703c;
        case 0x7a7040u: goto label_7a7040;
        case 0x7a7044u: goto label_7a7044;
        case 0x7a7048u: goto label_7a7048;
        case 0x7a704cu: goto label_7a704c;
        case 0x7a7050u: goto label_7a7050;
        case 0x7a7054u: goto label_7a7054;
        case 0x7a7058u: goto label_7a7058;
        case 0x7a705cu: goto label_7a705c;
        case 0x7a7060u: goto label_7a7060;
        case 0x7a7064u: goto label_7a7064;
        case 0x7a7068u: goto label_7a7068;
        case 0x7a706cu: goto label_7a706c;
        case 0x7a7070u: goto label_7a7070;
        case 0x7a7074u: goto label_7a7074;
        case 0x7a7078u: goto label_7a7078;
        case 0x7a707cu: goto label_7a707c;
        case 0x7a7080u: goto label_7a7080;
        case 0x7a7084u: goto label_7a7084;
        case 0x7a7088u: goto label_7a7088;
        case 0x7a708cu: goto label_7a708c;
        case 0x7a7090u: goto label_7a7090;
        case 0x7a7094u: goto label_7a7094;
        case 0x7a7098u: goto label_7a7098;
        case 0x7a709cu: goto label_7a709c;
        case 0x7a70a0u: goto label_7a70a0;
        case 0x7a70a4u: goto label_7a70a4;
        case 0x7a70a8u: goto label_7a70a8;
        case 0x7a70acu: goto label_7a70ac;
        case 0x7a70b0u: goto label_7a70b0;
        case 0x7a70b4u: goto label_7a70b4;
        case 0x7a70b8u: goto label_7a70b8;
        case 0x7a70bcu: goto label_7a70bc;
        case 0x7a70c0u: goto label_7a70c0;
        case 0x7a70c4u: goto label_7a70c4;
        case 0x7a70c8u: goto label_7a70c8;
        case 0x7a70ccu: goto label_7a70cc;
        case 0x7a70d0u: goto label_7a70d0;
        case 0x7a70d4u: goto label_7a70d4;
        case 0x7a70d8u: goto label_7a70d8;
        case 0x7a70dcu: goto label_7a70dc;
        case 0x7a70e0u: goto label_7a70e0;
        case 0x7a70e4u: goto label_7a70e4;
        case 0x7a70e8u: goto label_7a70e8;
        case 0x7a70ecu: goto label_7a70ec;
        case 0x7a70f0u: goto label_7a70f0;
        case 0x7a70f4u: goto label_7a70f4;
        case 0x7a70f8u: goto label_7a70f8;
        case 0x7a70fcu: goto label_7a70fc;
        case 0x7a7100u: goto label_7a7100;
        case 0x7a7104u: goto label_7a7104;
        case 0x7a7108u: goto label_7a7108;
        case 0x7a710cu: goto label_7a710c;
        case 0x7a7110u: goto label_7a7110;
        case 0x7a7114u: goto label_7a7114;
        case 0x7a7118u: goto label_7a7118;
        case 0x7a711cu: goto label_7a711c;
        case 0x7a7120u: goto label_7a7120;
        case 0x7a7124u: goto label_7a7124;
        case 0x7a7128u: goto label_7a7128;
        case 0x7a712cu: goto label_7a712c;
        case 0x7a7130u: goto label_7a7130;
        case 0x7a7134u: goto label_7a7134;
        case 0x7a7138u: goto label_7a7138;
        case 0x7a713cu: goto label_7a713c;
        case 0x7a7140u: goto label_7a7140;
        case 0x7a7144u: goto label_7a7144;
        case 0x7a7148u: goto label_7a7148;
        case 0x7a714cu: goto label_7a714c;
        case 0x7a7150u: goto label_7a7150;
        case 0x7a7154u: goto label_7a7154;
        case 0x7a7158u: goto label_7a7158;
        case 0x7a715cu: goto label_7a715c;
        case 0x7a7160u: goto label_7a7160;
        case 0x7a7164u: goto label_7a7164;
        case 0x7a7168u: goto label_7a7168;
        case 0x7a716cu: goto label_7a716c;
        case 0x7a7170u: goto label_7a7170;
        case 0x7a7174u: goto label_7a7174;
        case 0x7a7178u: goto label_7a7178;
        case 0x7a717cu: goto label_7a717c;
        case 0x7a7180u: goto label_7a7180;
        case 0x7a7184u: goto label_7a7184;
        case 0x7a7188u: goto label_7a7188;
        case 0x7a718cu: goto label_7a718c;
        case 0x7a7190u: goto label_7a7190;
        case 0x7a7194u: goto label_7a7194;
        case 0x7a7198u: goto label_7a7198;
        case 0x7a719cu: goto label_7a719c;
        case 0x7a71a0u: goto label_7a71a0;
        case 0x7a71a4u: goto label_7a71a4;
        case 0x7a71a8u: goto label_7a71a8;
        case 0x7a71acu: goto label_7a71ac;
        default: break;
    }

    ctx->pc = 0x7a7018u;

label_7a7018:
    // 0x7a7018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a7018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7a701c:
    // 0x7a701c: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a701cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
label_7a7020:
    // 0x7a7020: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7a7024:
    // 0x7a7024: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7a7024u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_7a7028:
    // 0x7a7028: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7a702c:
    // 0x7a702c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a702cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7a7030:
    // 0x7a7030: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a7030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7034:
    // 0x7a7034: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x7a7034u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7a7038:
    // 0x7a7038: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a7038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7a703c:
    // 0x7a703c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7a7040:
    // 0x7a7040: 0x122140  sll         $a0, $s2, 5
    ctx->pc = 0x7a7040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
label_7a7044:
    // 0x7a7044: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a7044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7a7048:
    // 0x7a7048: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a7048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7a704c:
    // 0x7a704c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a704cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a7050:
    // 0x7a7050: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a7050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a7054:
    // 0x7a7054: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7a7054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a7058:
    // 0x7a7058: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7a7058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
label_7a705c:
    // 0x7a705c: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
label_7a7060:
    if (ctx->pc == 0x7A7060u) {
        ctx->pc = 0x7A7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A705Cu;
        // 0x7a7060: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7064u;
        goto label_7a7064;
    }
    ctx->pc = 0x7A705Cu;
    {
        const bool branch_taken_0x7a705c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7A7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A705Cu;
        // 0x7a7060: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a705c) {
            ctx->pc = 0x7A7070u;
            goto label_7a7070;
        }
    }
    ctx->pc = 0x7A7064u;
label_7a7064:
    // 0x7a7064: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a7064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7a7068:
    // 0x7a7068: 0x10530043  beq         $v0, $s3, . + 4 + (0x43 << 2)
label_7a706c:
    if (ctx->pc == 0x7A706Cu) {
        ctx->pc = 0x7A706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7068u;
        // 0x7a706c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7070u;
        goto label_7a7070;
    }
    ctx->pc = 0x7A7068u;
    {
        const bool branch_taken_0x7a7068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7A706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7068u;
        // 0x7a706c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7068) {
            ctx->pc = 0x7A7178u;
            goto label_7a7178;
        }
    }
    ctx->pc = 0x7A7070u;
label_7a7070:
    // 0x7a7070: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x7a7070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
label_7a7074:
    // 0x7a7074: 0x10650013  beq         $v1, $a1, . + 4 + (0x13 << 2)
label_7a7078:
    if (ctx->pc == 0x7A7078u) {
        ctx->pc = 0x7A7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7074u;
        // 0x7a7078: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A707Cu;
        goto label_7a707c;
    }
    ctx->pc = 0x7A7074u;
    {
        const bool branch_taken_0x7a7074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7074u;
        // 0x7a7078: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7074) {
            ctx->pc = 0x7A70C4u;
            goto label_7a70c4;
        }
    }
    ctx->pc = 0x7A707Cu;
label_7a707c:
    // 0x7a707c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7a7080:
    // 0x7a7080: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_7a7084:
    if (ctx->pc == 0x7A7084u) {
        ctx->pc = 0x7A7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7080u;
        // 0x7a7084: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7088u;
        goto label_7a7088;
    }
    ctx->pc = 0x7A7080u;
    {
        const bool branch_taken_0x7a7080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A7084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7080u;
        // 0x7a7084: 0x8f8258b0  lw          $v0, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7080) {
            ctx->pc = 0x7A70D0u;
            goto label_7a70d0;
        }
    }
    ctx->pc = 0x7A7088u;
label_7a7088:
    // 0x7a7088: 0x10000009  b           . + 4 + (0x9 << 2)
label_7a708c:
    if (ctx->pc == 0x7A708Cu) {
        ctx->pc = 0x7A7090u;
        goto label_7a7090;
    }
    ctx->pc = 0x7A7088u;
    {
        const bool branch_taken_0x7a7088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7088) {
            ctx->pc = 0x7A70B0u;
            goto label_7a70b0;
        }
    }
    ctx->pc = 0x7A7090u;
label_7a7090:
    // 0x7a7090: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a7094:
    if (ctx->pc == 0x7A7094u) {
        ctx->pc = 0x7A7098u;
        goto label_7a7098;
    }
    ctx->pc = 0x7A7090u;
    {
        const bool branch_taken_0x7a7090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7090) {
            ctx->pc = 0x7A70A8u;
            goto label_7a70a8;
        }
    }
    ctx->pc = 0x7A7098u;
label_7a7098:
    // 0x7a7098: 0xc1f6302  jal         func_7D8C08
label_7a709c:
    if (ctx->pc == 0x7A709Cu) {
        ctx->pc = 0x7A709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7098u;
        // 0x7a709c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A70A0u;
        goto label_7a70a0;
    }
    ctx->pc = 0x7A7098u;
    SET_GPR_U32(ctx, 31, 0x7A70A0u);
    ctx->pc = 0x7A709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7098u;
    // 0x7a709c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A7098u, 0x7A70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A70A0u;
label_7a70a0:
    // 0x7a70a0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7a70a4:
    if (ctx->pc == 0x7A70A4u) {
        ctx->pc = 0x7A70A8u;
        goto label_7a70a8;
    }
    ctx->pc = 0x7A70A0u;
    {
        const bool branch_taken_0x7a70a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a70a0) {
            ctx->pc = 0x7A70B0u;
            goto label_7a70b0;
        }
    }
    ctx->pc = 0x7A70A8u;
label_7a70a8:
    // 0x7a70a8: 0xc1f82bc  jal         func_7E0AF0
label_7a70ac:
    if (ctx->pc == 0x7A70ACu) {
        ctx->pc = 0x7A70B0u;
        goto label_7a70b0;
    }
    ctx->pc = 0x7A70A8u;
    SET_GPR_U32(ctx, 31, 0x7A70B0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A70A8u, 0x7A70B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A70B0u;
label_7a70b0:
    // 0x7a70b0: 0xc1e9f90  jal         func_7A7E40
label_7a70b4:
    if (ctx->pc == 0x7A70B4u) {
        ctx->pc = 0x7A70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70B0u;
        // 0x7a70b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A70B8u;
        goto label_7a70b8;
    }
    ctx->pc = 0x7A70B0u;
    SET_GPR_U32(ctx, 31, 0x7A70B8u);
    ctx->pc = 0x7A70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A70B0u;
    // 0x7a70b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x7A70B0u, 0x7A70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A70B8u;
label_7a70b8:
    // 0x7a70b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a70b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a70bc:
    // 0x7a70bc: 0x1443fff4  bne         $v0, $v1, . + 4 + (-0xC << 2)
label_7a70c0:
    if (ctx->pc == 0x7A70C0u) {
        ctx->pc = 0x7A70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70BCu;
        // 0x7a70c0: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A70C4u;
        goto label_7a70c4;
    }
    ctx->pc = 0x7A70BCu;
    {
        const bool branch_taken_0x7a70bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70BCu;
        // 0x7a70c0: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a70bc) {
            ctx->pc = 0x7A7090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7090;
        }
    }
    ctx->pc = 0x7A70C4u;
label_7a70c4:
    // 0x7a70c4: 0xc1e99ea  jal         func_7A67A8
label_7a70c8:
    if (ctx->pc == 0x7A70C8u) {
        ctx->pc = 0x7A70C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70C4u;
        // 0x7a70c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A70CCu;
        goto label_7a70cc;
    }
    ctx->pc = 0x7A70C4u;
    SET_GPR_U32(ctx, 31, 0x7A70CCu);
    ctx->pc = 0x7A70C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A70C4u;
    // 0x7a70c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A70C4u, 0x7A70CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A70CCu;
label_7a70cc:
    // 0x7a70cc: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a70d0:
    // 0x7a70d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7a70d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a70d4:
    // 0x7a70d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a70d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a70d8:
    // 0x7a70d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a70d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a70dc:
    // 0x7a70dc: 0xa0440012  sb          $a0, 0x12($v0)
    ctx->pc = 0x7a70dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 4));
label_7a70e0:
    // 0x7a70e0: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a70e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a70e4:
    // 0x7a70e4: 0x8f841a10  lw          $a0, 0x1A10($gp)
    ctx->pc = 0x7a70e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
label_7a70e8:
    // 0x7a70e8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a70e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a70ec:
    // 0x7a70ec: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x7a70ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7a70f0:
    // 0x7a70f0: 0xc1f5f64  jal         func_7D7D90
label_7a70f4:
    if (ctx->pc == 0x7A70F4u) {
        ctx->pc = 0x7A70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70F0u;
        // 0x7a70f4: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A70F8u;
        goto label_7a70f8;
    }
    ctx->pc = 0x7A70F0u;
    SET_GPR_U32(ctx, 31, 0x7A70F8u);
    ctx->pc = 0x7A70F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A70F0u;
    // 0x7a70f4: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x7A70F0u, 0x7A70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A70F8u;
label_7a70f8:
    // 0x7a70f8: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_7a70fc:
    if (ctx->pc == 0x7A70FCu) {
        ctx->pc = 0x7A70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70F8u;
        // 0x7a70fc: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7100u;
        goto label_7a7100;
    }
    ctx->pc = 0x7A70F8u;
    {
        const bool branch_taken_0x7a70f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A70F8u;
        // 0x7a70fc: 0x8f821a14  lw          $v0, 0x1A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a70f8) {
            ctx->pc = 0x7A7114u;
            goto label_7a7114;
        }
    }
    ctx->pc = 0x7A7100u;
label_7a7100:
    // 0x7a7100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a7100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a7104:
    // 0x7a7104: 0x40f809  jalr        $v0
label_7a7108:
    if (ctx->pc == 0x7A7108u) {
        ctx->pc = 0x7A7108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7104u;
        // 0x7a7108: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A710Cu;
        goto label_7a710c;
    }
    ctx->pc = 0x7A7104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A710Cu);
        ctx->pc = 0x7A7108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7104u;
        // 0x7a7108: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7104u, 0x7A710Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A710Cu;
label_7a710c:
    // 0x7a710c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_7a7110:
    if (ctx->pc == 0x7A7110u) {
        ctx->pc = 0x7A7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A710Cu;
        // 0x7a7110: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7114u;
        goto label_7a7114;
    }
    ctx->pc = 0x7A710Cu;
    {
        const bool branch_taken_0x7a710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A710Cu;
        // 0x7a7110: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a710c) {
            ctx->pc = 0x7A718Cu;
            goto label_7a718c;
        }
    }
    ctx->pc = 0x7A7114u;
label_7a7114:
    // 0x7a7114: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7118:
    // 0x7a7118: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a7118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a711c:
    // 0x7a711c: 0xc1e9840  jal         func_7A6100
label_7a7120:
    if (ctx->pc == 0x7A7120u) {
        ctx->pc = 0x7A7120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A711Cu;
        // 0x7a7120: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7124u;
        goto label_7a7124;
    }
    ctx->pc = 0x7A711Cu;
    SET_GPR_U32(ctx, 31, 0x7A7124u);
    ctx->pc = 0x7A7120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A711Cu;
    // 0x7a7120: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6100u, 0x7A711Cu, 0x7A7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7124u;
label_7a7124:
    // 0x7a7124: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7128:
    // 0x7a7128: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a7128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_7a712c:
    // 0x7a712c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a712cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a7130:
    // 0x7a7130: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a7130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7a7134:
    // 0x7a7134: 0xc1e9fa2  jal         func_7A7E88
label_7a7138:
    if (ctx->pc == 0x7A7138u) {
        ctx->pc = 0x7A7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7134u;
        // 0x7a7138: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A713Cu;
        goto label_7a713c;
    }
    ctx->pc = 0x7A7134u;
    SET_GPR_U32(ctx, 31, 0x7A713Cu);
    ctx->pc = 0x7A7138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7134u;
    // 0x7a7138: 0xa4430016  sh          $v1, 0x16($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A7134u, 0x7A713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A713Cu;
label_7a713c:
    // 0x7a713c: 0xc1e98f6  jal         func_7A63D8
label_7a7140:
    if (ctx->pc == 0x7A7140u) {
        ctx->pc = 0x7A7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A713Cu;
        // 0x7a7140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7144u;
        goto label_7a7144;
    }
    ctx->pc = 0x7A713Cu;
    SET_GPR_U32(ctx, 31, 0x7A7144u);
    ctx->pc = 0x7A7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A713Cu;
    // 0x7a7140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x7A713Cu, 0x7A7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7144u;
label_7a7144:
    // 0x7a7144: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a7144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7148:
    // 0x7a7148: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a7148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7a714c:
    // 0x7a714c: 0x1000000e  b           . + 4 + (0xE << 2)
label_7a7150:
    if (ctx->pc == 0x7A7150u) {
        ctx->pc = 0x7A7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A714Cu;
        // 0x7a7150: 0xa4620014  sh          $v0, 0x14($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7154u;
        goto label_7a7154;
    }
    ctx->pc = 0x7A714Cu;
    {
        const bool branch_taken_0x7a714c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A714Cu;
        // 0x7a7150: 0xa4620014  sh          $v0, 0x14($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a714c) {
            ctx->pc = 0x7A7188u;
            goto label_7a7188;
        }
    }
    ctx->pc = 0x7A7154u;
label_7a7154:
    // 0x7a7154: 0x0  nop
    ctx->pc = 0x7a7154u;
    // NOP
label_7a7158:
    // 0x7a7158: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7a715c:
    if (ctx->pc == 0x7A715Cu) {
        ctx->pc = 0x7A7160u;
        goto label_7a7160;
    }
    ctx->pc = 0x7A7158u;
    {
        const bool branch_taken_0x7a7158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7158) {
            ctx->pc = 0x7A7170u;
            goto label_7a7170;
        }
    }
    ctx->pc = 0x7A7160u;
label_7a7160:
    // 0x7a7160: 0xc1f6302  jal         func_7D8C08
label_7a7164:
    if (ctx->pc == 0x7A7164u) {
        ctx->pc = 0x7A7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7160u;
        // 0x7a7164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7168u;
        goto label_7a7168;
    }
    ctx->pc = 0x7A7160u;
    SET_GPR_U32(ctx, 31, 0x7A7168u);
    ctx->pc = 0x7A7164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7160u;
    // 0x7a7164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A7160u, 0x7A7168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7168u;
label_7a7168:
    // 0x7a7168: 0x10000003  b           . + 4 + (0x3 << 2)
label_7a716c:
    if (ctx->pc == 0x7A716Cu) {
        ctx->pc = 0x7A7170u;
        goto label_7a7170;
    }
    ctx->pc = 0x7A7168u;
    {
        const bool branch_taken_0x7a7168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7168) {
            ctx->pc = 0x7A7178u;
            goto label_7a7178;
        }
    }
    ctx->pc = 0x7A7170u;
label_7a7170:
    // 0x7a7170: 0xc1f82bc  jal         func_7E0AF0
label_7a7174:
    if (ctx->pc == 0x7A7174u) {
        ctx->pc = 0x7A7178u;
        goto label_7a7178;
    }
    ctx->pc = 0x7A7170u;
    SET_GPR_U32(ctx, 31, 0x7A7178u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A7170u, 0x7A7178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7178u;
label_7a7178:
    // 0x7a7178: 0xc1e9f90  jal         func_7A7E40
label_7a717c:
    if (ctx->pc == 0x7A717Cu) {
        ctx->pc = 0x7A717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7178u;
        // 0x7a717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7180u;
        goto label_7a7180;
    }
    ctx->pc = 0x7A7178u;
    SET_GPR_U32(ctx, 31, 0x7A7180u);
    ctx->pc = 0x7A717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7178u;
    // 0x7a717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x7A7178u, 0x7A7180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7180u;
label_7a7180:
    // 0x7a7180: 0x1451fff5  bne         $v0, $s1, . + 4 + (-0xB << 2)
label_7a7184:
    if (ctx->pc == 0x7A7184u) {
        ctx->pc = 0x7A7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7180u;
        // 0x7a7184: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A7188u;
        goto label_7a7188;
    }
    ctx->pc = 0x7A7180u;
    {
        const bool branch_taken_0x7a7180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7A7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7180u;
        // 0x7a7184: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7180) {
            ctx->pc = 0x7A7158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7158;
        }
    }
    ctx->pc = 0x7A7188u;
label_7a7188:
    // 0x7a7188: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a7188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a718c:
    // 0x7a718c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a718cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a7190:
    // 0x7a7190: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a7190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a7194:
    // 0x7a7194: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a7194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a7198:
    // 0x7a7198: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a7198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a719c:
    // 0x7a719c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a719cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a71a0:
    // 0x7a71a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a71a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a71a4:
    // 0x7a71a4: 0x3e00008  jr          $ra
label_7a71a8:
    if (ctx->pc == 0x7A71A8u) {
        ctx->pc = 0x7A71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A71A4u;
        // 0x7a71a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A71ACu;
        goto label_7a71ac;
    }
    ctx->pc = 0x7A71A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A71A4u;
        // 0x7a71a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A71A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A71ACu;
label_7a71ac:
    // 0x7a71ac: 0x0  nop
    ctx->pc = 0x7a71acu;
    // NOP
}
