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

// Function: FUN_007d7058
// Address: 0x7d7058 - 0x7d7240
void FUN_007d7058_0x7d7058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d7058_0x7d7058");
#endif

    switch (ctx->pc) {
        case 0x7d7058u: goto label_7d7058;
        case 0x7d705cu: goto label_7d705c;
        case 0x7d7060u: goto label_7d7060;
        case 0x7d7064u: goto label_7d7064;
        case 0x7d7068u: goto label_7d7068;
        case 0x7d706cu: goto label_7d706c;
        case 0x7d7070u: goto label_7d7070;
        case 0x7d7074u: goto label_7d7074;
        case 0x7d7078u: goto label_7d7078;
        case 0x7d707cu: goto label_7d707c;
        case 0x7d7080u: goto label_7d7080;
        case 0x7d7084u: goto label_7d7084;
        case 0x7d7088u: goto label_7d7088;
        case 0x7d708cu: goto label_7d708c;
        case 0x7d7090u: goto label_7d7090;
        case 0x7d7094u: goto label_7d7094;
        case 0x7d7098u: goto label_7d7098;
        case 0x7d709cu: goto label_7d709c;
        case 0x7d70a0u: goto label_7d70a0;
        case 0x7d70a4u: goto label_7d70a4;
        case 0x7d70a8u: goto label_7d70a8;
        case 0x7d70acu: goto label_7d70ac;
        case 0x7d70b0u: goto label_7d70b0;
        case 0x7d70b4u: goto label_7d70b4;
        case 0x7d70b8u: goto label_7d70b8;
        case 0x7d70bcu: goto label_7d70bc;
        case 0x7d70c0u: goto label_7d70c0;
        case 0x7d70c4u: goto label_7d70c4;
        case 0x7d70c8u: goto label_7d70c8;
        case 0x7d70ccu: goto label_7d70cc;
        case 0x7d70d0u: goto label_7d70d0;
        case 0x7d70d4u: goto label_7d70d4;
        case 0x7d70d8u: goto label_7d70d8;
        case 0x7d70dcu: goto label_7d70dc;
        case 0x7d70e0u: goto label_7d70e0;
        case 0x7d70e4u: goto label_7d70e4;
        case 0x7d70e8u: goto label_7d70e8;
        case 0x7d70ecu: goto label_7d70ec;
        case 0x7d70f0u: goto label_7d70f0;
        case 0x7d70f4u: goto label_7d70f4;
        case 0x7d70f8u: goto label_7d70f8;
        case 0x7d70fcu: goto label_7d70fc;
        case 0x7d7100u: goto label_7d7100;
        case 0x7d7104u: goto label_7d7104;
        case 0x7d7108u: goto label_7d7108;
        case 0x7d710cu: goto label_7d710c;
        case 0x7d7110u: goto label_7d7110;
        case 0x7d7114u: goto label_7d7114;
        case 0x7d7118u: goto label_7d7118;
        case 0x7d711cu: goto label_7d711c;
        case 0x7d7120u: goto label_7d7120;
        case 0x7d7124u: goto label_7d7124;
        case 0x7d7128u: goto label_7d7128;
        case 0x7d712cu: goto label_7d712c;
        case 0x7d7130u: goto label_7d7130;
        case 0x7d7134u: goto label_7d7134;
        case 0x7d7138u: goto label_7d7138;
        case 0x7d713cu: goto label_7d713c;
        case 0x7d7140u: goto label_7d7140;
        case 0x7d7144u: goto label_7d7144;
        case 0x7d7148u: goto label_7d7148;
        case 0x7d714cu: goto label_7d714c;
        case 0x7d7150u: goto label_7d7150;
        case 0x7d7154u: goto label_7d7154;
        case 0x7d7158u: goto label_7d7158;
        case 0x7d715cu: goto label_7d715c;
        case 0x7d7160u: goto label_7d7160;
        case 0x7d7164u: goto label_7d7164;
        case 0x7d7168u: goto label_7d7168;
        case 0x7d716cu: goto label_7d716c;
        case 0x7d7170u: goto label_7d7170;
        case 0x7d7174u: goto label_7d7174;
        case 0x7d7178u: goto label_7d7178;
        case 0x7d717cu: goto label_7d717c;
        case 0x7d7180u: goto label_7d7180;
        case 0x7d7184u: goto label_7d7184;
        case 0x7d7188u: goto label_7d7188;
        case 0x7d718cu: goto label_7d718c;
        case 0x7d7190u: goto label_7d7190;
        case 0x7d7194u: goto label_7d7194;
        case 0x7d7198u: goto label_7d7198;
        case 0x7d719cu: goto label_7d719c;
        case 0x7d71a0u: goto label_7d71a0;
        case 0x7d71a4u: goto label_7d71a4;
        case 0x7d71a8u: goto label_7d71a8;
        case 0x7d71acu: goto label_7d71ac;
        case 0x7d71b0u: goto label_7d71b0;
        case 0x7d71b4u: goto label_7d71b4;
        case 0x7d71b8u: goto label_7d71b8;
        case 0x7d71bcu: goto label_7d71bc;
        case 0x7d71c0u: goto label_7d71c0;
        case 0x7d71c4u: goto label_7d71c4;
        case 0x7d71c8u: goto label_7d71c8;
        case 0x7d71ccu: goto label_7d71cc;
        case 0x7d71d0u: goto label_7d71d0;
        case 0x7d71d4u: goto label_7d71d4;
        case 0x7d71d8u: goto label_7d71d8;
        case 0x7d71dcu: goto label_7d71dc;
        case 0x7d71e0u: goto label_7d71e0;
        case 0x7d71e4u: goto label_7d71e4;
        case 0x7d71e8u: goto label_7d71e8;
        case 0x7d71ecu: goto label_7d71ec;
        case 0x7d71f0u: goto label_7d71f0;
        case 0x7d71f4u: goto label_7d71f4;
        case 0x7d71f8u: goto label_7d71f8;
        case 0x7d71fcu: goto label_7d71fc;
        case 0x7d7200u: goto label_7d7200;
        case 0x7d7204u: goto label_7d7204;
        case 0x7d7208u: goto label_7d7208;
        case 0x7d720cu: goto label_7d720c;
        case 0x7d7210u: goto label_7d7210;
        case 0x7d7214u: goto label_7d7214;
        case 0x7d7218u: goto label_7d7218;
        case 0x7d721cu: goto label_7d721c;
        case 0x7d7220u: goto label_7d7220;
        case 0x7d7224u: goto label_7d7224;
        case 0x7d7228u: goto label_7d7228;
        case 0x7d722cu: goto label_7d722c;
        case 0x7d7230u: goto label_7d7230;
        case 0x7d7234u: goto label_7d7234;
        case 0x7d7238u: goto label_7d7238;
        case 0x7d723cu: goto label_7d723c;
        default: break;
    }

    ctx->pc = 0x7d7058u;

label_7d7058:
    // 0x7d7058: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7d7058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7d705c:
    // 0x7d705c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7d705cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7d7060:
    // 0x7d7060: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d7060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7064:
    // 0x7d7064: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7d7064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7d7068:
    // 0x7d7068: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d706c:
    // 0x7d706c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7d706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7d7070:
    // 0x7d7070: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7d7070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7d7074:
    // 0x7d7074: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7d7074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7078:
    // 0x7d7078: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7d7078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7d707c:
    // 0x7d707c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d707cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7080:
    // 0x7d7080: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7d7080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7d7084:
    // 0x7d7084: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7d7084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d7088:
    // 0x7d7088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d7088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d708c:
    // 0x7d708c: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d708cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
label_7d7090:
    // 0x7d7090: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d7090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d7094:
    // 0x7d7094: 0xc1f824e  jal         func_7E0938
label_7d7098:
    if (ctx->pc == 0x7D7098u) {
        ctx->pc = 0x7D7098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7094u;
        // 0x7d7098: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D709Cu;
        goto label_7d709c;
    }
    ctx->pc = 0x7D7094u;
    SET_GPR_U32(ctx, 31, 0x7D709Cu);
    ctx->pc = 0x7D7098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7094u;
    // 0x7d7098: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7094u, 0x7D709Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D709Cu;
label_7d709c:
    // 0x7d709c: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d709cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d70a0:
    // 0x7d70a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d70a4:
    if (ctx->pc == 0x7D70A4u) {
        ctx->pc = 0x7D70A8u;
        goto label_7d70a8;
    }
    ctx->pc = 0x7D70A0u;
    {
        const bool branch_taken_0x7d70a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d70a0) {
            ctx->pc = 0x7D70B4u;
            goto label_7d70b4;
        }
    }
    ctx->pc = 0x7D70A8u;
label_7d70a8:
    // 0x7d70a8: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d70a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d70ac:
    // 0x7d70ac: 0x10000056  b           . + 4 + (0x56 << 2)
label_7d70b0:
    if (ctx->pc == 0x7D70B0u) {
        ctx->pc = 0x7D70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70ACu;
        // 0x7d70b0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D70B4u;
        goto label_7d70b4;
    }
    ctx->pc = 0x7D70ACu;
    {
        const bool branch_taken_0x7d70ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D70B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70ACu;
        // 0x7d70b0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d70ac) {
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D70B4u;
label_7d70b4:
    // 0x7d70b4: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
label_7d70b8:
    if (ctx->pc == 0x7D70B8u) {
        ctx->pc = 0x7D70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70B4u;
        // 0x7d70b8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D70BCu;
        goto label_7d70bc;
    }
    ctx->pc = 0x7D70B4u;
    {
        const bool branch_taken_0x7d70b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d70b4) {
            ctx->pc = 0x7D70B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D70B4u;
            // 0x7d70b8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D70C8u;
            goto label_7d70c8;
        }
    }
    ctx->pc = 0x7D70BCu;
label_7d70bc:
    // 0x7d70bc: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d70bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d70c0:
    // 0x7d70c0: 0x10000051  b           . + 4 + (0x51 << 2)
label_7d70c4:
    if (ctx->pc == 0x7D70C4u) {
        ctx->pc = 0x7D70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70C0u;
        // 0x7d70c4: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D70C8u;
        goto label_7d70c8;
    }
    ctx->pc = 0x7D70C0u;
    {
        const bool branch_taken_0x7d70c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70C0u;
        // 0x7d70c4: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d70c0) {
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D70C8u;
label_7d70c8:
    // 0x7d70c8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d70c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d70cc:
    // 0x7d70cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d70d0:
    if (ctx->pc == 0x7D70D0u) {
        ctx->pc = 0x7D70D4u;
        goto label_7d70d4;
    }
    ctx->pc = 0x7D70CCu;
    {
        const bool branch_taken_0x7d70cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d70cc) {
            ctx->pc = 0x7D70E0u;
            goto label_7d70e0;
        }
    }
    ctx->pc = 0x7D70D4u;
label_7d70d4:
    // 0x7d70d4: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d70d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d70d8:
    // 0x7d70d8: 0x1000004b  b           . + 4 + (0x4B << 2)
label_7d70dc:
    if (ctx->pc == 0x7D70DCu) {
        ctx->pc = 0x7D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70D8u;
        // 0x7d70dc: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D70E0u;
        goto label_7d70e0;
    }
    ctx->pc = 0x7D70D8u;
    {
        const bool branch_taken_0x7d70d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70D8u;
        // 0x7d70dc: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d70d8) {
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D70E0u;
label_7d70e0:
    // 0x7d70e0: 0xc1f802c  jal         func_7E00B0
label_7d70e4:
    if (ctx->pc == 0x7D70E4u) {
        ctx->pc = 0x7D70E8u;
        goto label_7d70e8;
    }
    ctx->pc = 0x7D70E0u;
    SET_GPR_U32(ctx, 31, 0x7D70E8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D70E0u, 0x7D70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D70E8u;
label_7d70e8:
    // 0x7d70e8: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d70ec:
    if (ctx->pc == 0x7D70ECu) {
        ctx->pc = 0x7D70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70E8u;
        // 0x7d70ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D70F0u;
        goto label_7d70f0;
    }
    ctx->pc = 0x7D70E8u;
    {
        const bool branch_taken_0x7d70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70E8u;
        // 0x7d70ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d70e8) {
            ctx->pc = 0x7D7140u;
            goto label_7d7140;
        }
    }
    ctx->pc = 0x7D70F0u;
label_7d70f0:
    // 0x7d70f0: 0xc1f802c  jal         func_7E00B0
label_7d70f4:
    if (ctx->pc == 0x7D70F4u) {
        ctx->pc = 0x7D70F8u;
        goto label_7d70f8;
    }
    ctx->pc = 0x7D70F0u;
    SET_GPR_U32(ctx, 31, 0x7D70F8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D70F0u, 0x7D70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D70F8u;
label_7d70f8:
    // 0x7d70f8: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d70f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d70fc:
    // 0x7d70fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7100:
    if (ctx->pc == 0x7D7100u) {
        ctx->pc = 0x7D7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70FCu;
        // 0x7d7100: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7104u;
        goto label_7d7104;
    }
    ctx->pc = 0x7D70FCu;
    {
        const bool branch_taken_0x7d70fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D70FCu;
        // 0x7d7100: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d70fc) {
            ctx->pc = 0x7D7118u;
            goto label_7d7118;
        }
    }
    ctx->pc = 0x7D7104u;
label_7d7104:
    // 0x7d7104: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7108:
    // 0x7d7108: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d710c:
    if (ctx->pc == 0x7D710Cu) {
        ctx->pc = 0x7D7110u;
        goto label_7d7110;
    }
    ctx->pc = 0x7D7108u;
    {
        const bool branch_taken_0x7d7108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7108) {
            ctx->pc = 0x7D7118u;
            goto label_7d7118;
        }
    }
    ctx->pc = 0x7D7110u;
label_7d7110:
    // 0x7d7110: 0x60f809  jalr        $v1
label_7d7114:
    if (ctx->pc == 0x7D7114u) {
        ctx->pc = 0x7D7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7110u;
        // 0x7d7114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7118u;
        goto label_7d7118;
    }
    ctx->pc = 0x7D7110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7118u);
        ctx->pc = 0x7D7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7110u;
        // 0x7d7114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7110u, 0x7D7118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7118u;
label_7d7118:
    // 0x7d7118: 0xc1ee066  jal         func_7B8198
label_7d711c:
    if (ctx->pc == 0x7D711Cu) {
        ctx->pc = 0x7D7120u;
        goto label_7d7120;
    }
    ctx->pc = 0x7D7118u;
    SET_GPR_U32(ctx, 31, 0x7D7120u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7118u, 0x7D7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7120u;
label_7d7120:
    // 0x7d7120: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7124:
    if (ctx->pc == 0x7D7124u) {
        ctx->pc = 0x7D7128u;
        goto label_7d7128;
    }
    ctx->pc = 0x7D7120u;
    {
        const bool branch_taken_0x7d7120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7120) {
            ctx->pc = 0x7D7138u;
            goto label_7d7138;
        }
    }
    ctx->pc = 0x7D7128u;
label_7d7128:
    // 0x7d7128: 0xc1edfd8  jal         func_7B7F60
label_7d712c:
    if (ctx->pc == 0x7D712Cu) {
        ctx->pc = 0x7D712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7128u;
        // 0x7d712c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7130u;
        goto label_7d7130;
    }
    ctx->pc = 0x7D7128u;
    SET_GPR_U32(ctx, 31, 0x7D7130u);
    ctx->pc = 0x7D712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7128u;
    // 0x7d712c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7128u, 0x7D7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7130u;
label_7d7130:
    // 0x7d7130: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7134:
    if (ctx->pc == 0x7D7134u) {
        ctx->pc = 0x7D7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7130u;
        // 0x7d7134: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7138u;
        goto label_7d7138;
    }
    ctx->pc = 0x7D7130u;
    {
        const bool branch_taken_0x7d7130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7130u;
        // 0x7d7134: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7130) {
            ctx->pc = 0x7D7144u;
            goto label_7d7144;
        }
    }
    ctx->pc = 0x7D7138u;
label_7d7138:
    // 0x7d7138: 0xc1f82bc  jal         func_7E0AF0
label_7d713c:
    if (ctx->pc == 0x7D713Cu) {
        ctx->pc = 0x7D7140u;
        goto label_7d7140;
    }
    ctx->pc = 0x7D7138u;
    SET_GPR_U32(ctx, 31, 0x7D7140u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7138u, 0x7D7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7140u;
label_7d7140:
    // 0x7d7140: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7144:
    // 0x7d7144: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d7144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7148:
    // 0x7d7148: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d714c:
    // 0x7d714c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d714cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7150:
    // 0x7d7150: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7154:
    if (ctx->pc == 0x7D7154u) {
        ctx->pc = 0x7D7158u;
        goto label_7d7158;
    }
    ctx->pc = 0x7D7150u;
    {
        const bool branch_taken_0x7d7150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7150) {
            ctx->pc = 0x7D70F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d70f0;
        }
    }
    ctx->pc = 0x7D7158u;
label_7d7158:
    // 0x7d7158: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d715c:
    // 0x7d715c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7160:
    // 0x7d7160: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7160u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7164:
    // 0x7d7164: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d7164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d7168:
    // 0x7d7168: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
label_7d716c:
    if (ctx->pc == 0x7D716Cu) {
        ctx->pc = 0x7D716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7168u;
        // 0x7d716c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7170u;
        goto label_7d7170;
    }
    ctx->pc = 0x7D7168u;
    {
        const bool branch_taken_0x7d7168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7168u;
        // 0x7d716c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7168) {
            ctx->pc = 0x7D71FCu;
            goto label_7d71fc;
        }
    }
    ctx->pc = 0x7D7170u;
label_7d7170:
    // 0x7d7170: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7d7170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d7174:
    // 0x7d7174: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d7174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7178:
    // 0x7d7178: 0xc1f5846  jal         func_7D6118
label_7d717c:
    if (ctx->pc == 0x7D717Cu) {
        ctx->pc = 0x7D717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7178u;
        // 0x7d717c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7180u;
        goto label_7d7180;
    }
    ctx->pc = 0x7D7178u;
    SET_GPR_U32(ctx, 31, 0x7D7180u);
    ctx->pc = 0x7D717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7178u;
    // 0x7d717c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6118u, 0x7D7178u, 0x7D7180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7180u;
label_7d7180:
    // 0x7d7180: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d7180u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7184:
    // 0x7d7184: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d7184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d7188:
    // 0x7d7188: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7d718c:
    if (ctx->pc == 0x7D718Cu) {
        ctx->pc = 0x7D718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7188u;
        // 0x7d718c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7190u;
        goto label_7d7190;
    }
    ctx->pc = 0x7D7188u;
    {
        const bool branch_taken_0x7d7188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7188u;
        // 0x7d718c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7188) {
            ctx->pc = 0x7D71A4u;
            goto label_7d71a4;
        }
    }
    ctx->pc = 0x7D7190u;
label_7d7190:
    // 0x7d7190: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d7190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7194:
    // 0x7d7194: 0xc1f516a  jal         func_7D45A8
label_7d7198:
    if (ctx->pc == 0x7D7198u) {
        ctx->pc = 0x7D7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7194u;
        // 0x7d7198: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D719Cu;
        goto label_7d719c;
    }
    ctx->pc = 0x7D7194u;
    SET_GPR_U32(ctx, 31, 0x7D719Cu);
    ctx->pc = 0x7D7198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7194u;
    // 0x7d7198: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D45A8u, 0x7D7194u, 0x7D719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D719Cu;
label_7d719c:
    // 0x7d719c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d71a0:
    if (ctx->pc == 0x7D71A0u) {
        ctx->pc = 0x7D71A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D719Cu;
        // 0x7d71a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D71A4u;
        goto label_7d71a4;
    }
    ctx->pc = 0x7D719Cu;
    {
        const bool branch_taken_0x7d719c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D71A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D719Cu;
        // 0x7d71a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d719c) {
            ctx->pc = 0x7D71B0u;
            goto label_7d71b0;
        }
    }
    ctx->pc = 0x7D71A4u;
label_7d71a4:
    // 0x7d71a4: 0xc1f808e  jal         func_7E0238
label_7d71a8:
    if (ctx->pc == 0x7D71A8u) {
        ctx->pc = 0x7D71ACu;
        goto label_7d71ac;
    }
    ctx->pc = 0x7D71A4u;
    SET_GPR_U32(ctx, 31, 0x7D71ACu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D71A4u, 0x7D71ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D71ACu;
label_7d71ac:
    // 0x7d71ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d71acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d71b0:
    // 0x7d71b0: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
label_7d71b4:
    if (ctx->pc == 0x7D71B4u) {
        ctx->pc = 0x7D71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71B0u;
        // 0x7d71b4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D71B8u;
        goto label_7d71b8;
    }
    ctx->pc = 0x7D71B0u;
    {
        const bool branch_taken_0x7d71b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71B0u;
        // 0x7d71b4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d71b0) {
            ctx->pc = 0x7D71E4u;
            goto label_7d71e4;
        }
    }
    ctx->pc = 0x7D71B8u;
label_7d71b8:
    // 0x7d71b8: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x7d71b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7d71bc:
    // 0x7d71bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7d71bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d71c0:
    // 0x7d71c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d71c4:
    // 0x7d71c4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7d71c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_7d71c8:
    // 0x7d71c8: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d71cc:
    // 0x7d71cc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7d71d0:
    // 0x7d71d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d71d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d71d4:
    // 0x7d71d4: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x7d71d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
label_7d71d8:
    // 0x7d71d8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d71d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d71dc:
    // 0x7d71dc: 0x1000000a  b           . + 4 + (0xA << 2)
label_7d71e0:
    if (ctx->pc == 0x7D71E0u) {
        ctx->pc = 0x7D71E4u;
        goto label_7d71e4;
    }
    ctx->pc = 0x7D71DCu;
    {
        const bool branch_taken_0x7d71dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d71dc) {
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D71E4u;
label_7d71e4:
    // 0x7d71e4: 0x52600008  beql        $s3, $zero, . + 4 + (0x8 << 2)
label_7d71e8:
    if (ctx->pc == 0x7D71E8u) {
        ctx->pc = 0x7D71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71E4u;
        // 0x7d71e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D71ECu;
        goto label_7d71ec;
    }
    ctx->pc = 0x7D71E4u;
    {
        const bool branch_taken_0x7d71e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d71e4) {
            ctx->pc = 0x7D71E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D71E4u;
            // 0x7d71e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D71ECu;
label_7d71ec:
    // 0x7d71ec: 0xc1f1cd8  jal         func_7C7360
label_7d71f0:
    if (ctx->pc == 0x7D71F0u) {
        ctx->pc = 0x7D71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71ECu;
        // 0x7d71f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D71F4u;
        goto label_7d71f4;
    }
    ctx->pc = 0x7D71ECu;
    SET_GPR_U32(ctx, 31, 0x7D71F4u);
    ctx->pc = 0x7D71F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D71ECu;
    // 0x7d71f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D71ECu, 0x7D71F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D71F4u;
label_7d71f4:
    // 0x7d71f4: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d71f8:
    if (ctx->pc == 0x7D71F8u) {
        ctx->pc = 0x7D71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71F4u;
        // 0x7d71f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D71FCu;
        goto label_7d71fc;
    }
    ctx->pc = 0x7D71F4u;
    {
        const bool branch_taken_0x7d71f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71F4u;
        // 0x7d71f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d71f4) {
            ctx->pc = 0x7D7208u;
            goto label_7d7208;
        }
    }
    ctx->pc = 0x7D71FCu;
label_7d71fc:
    // 0x7d71fc: 0xc1f54b0  jal         func_7D52C0
label_7d7200:
    if (ctx->pc == 0x7D7200u) {
        ctx->pc = 0x7D7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D71FCu;
        // 0x7d7200: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7204u;
        goto label_7d7204;
    }
    ctx->pc = 0x7D71FCu;
    SET_GPR_U32(ctx, 31, 0x7D7204u);
    ctx->pc = 0x7D7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D71FCu;
    // 0x7d7200: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D71FCu, 0x7D7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7204u;
label_7d7204:
    // 0x7d7204: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d7204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7d7208:
    // 0x7d7208: 0xc1f8272  jal         func_7E09C8
label_7d720c:
    if (ctx->pc == 0x7D720Cu) {
        ctx->pc = 0x7D720Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7208u;
        // 0x7d720c: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7210u;
        goto label_7d7210;
    }
    ctx->pc = 0x7D7208u;
    SET_GPR_U32(ctx, 31, 0x7D7210u);
    ctx->pc = 0x7D720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7208u;
    // 0x7d720c: 0x26a49710  addiu       $a0, $s5, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7208u, 0x7D7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7210u;
label_7d7210:
    // 0x7d7210: 0xc1f8062  jal         func_7E0188
label_7d7214:
    if (ctx->pc == 0x7D7214u) {
        ctx->pc = 0x7D7214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7210u;
        // 0x7d7214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7218u;
        goto label_7d7218;
    }
    ctx->pc = 0x7D7210u;
    SET_GPR_U32(ctx, 31, 0x7D7218u);
    ctx->pc = 0x7D7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7210u;
    // 0x7d7214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7210u, 0x7D7218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7218u;
label_7d7218:
    // 0x7d7218: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d7218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d721c:
    // 0x7d721c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7d721cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d7220:
    // 0x7d7220: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7d7220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d7224:
    // 0x7d7224: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7d7224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7228:
    // 0x7d7228: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7d7228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d722c:
    // 0x7d722c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7d722cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7230:
    // 0x7d7230: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7d7230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d7234:
    // 0x7d7234: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d7234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7238:
    // 0x7d7238: 0x3e00008  jr          $ra
label_7d723c:
    if (ctx->pc == 0x7D723Cu) {
        ctx->pc = 0x7D723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7238u;
        // 0x7d723c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7240u;
        goto label_fallthrough_0x7d7238;
    }
    ctx->pc = 0x7D7238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7238u;
        // 0x7d723c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d7238:
    ctx->pc = 0x7D7240u;
}
