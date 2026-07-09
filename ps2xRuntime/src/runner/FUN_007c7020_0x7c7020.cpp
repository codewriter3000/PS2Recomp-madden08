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

// Function: FUN_007c7020
// Address: 0x7c7020 - 0x7c7310
void FUN_007c7020_0x7c7020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c7020_0x7c7020");
#endif

    switch (ctx->pc) {
        case 0x7c7020u: goto label_7c7020;
        case 0x7c7024u: goto label_7c7024;
        case 0x7c7028u: goto label_7c7028;
        case 0x7c702cu: goto label_7c702c;
        case 0x7c7030u: goto label_7c7030;
        case 0x7c7034u: goto label_7c7034;
        case 0x7c7038u: goto label_7c7038;
        case 0x7c703cu: goto label_7c703c;
        case 0x7c7040u: goto label_7c7040;
        case 0x7c7044u: goto label_7c7044;
        case 0x7c7048u: goto label_7c7048;
        case 0x7c704cu: goto label_7c704c;
        case 0x7c7050u: goto label_7c7050;
        case 0x7c7054u: goto label_7c7054;
        case 0x7c7058u: goto label_7c7058;
        case 0x7c705cu: goto label_7c705c;
        case 0x7c7060u: goto label_7c7060;
        case 0x7c7064u: goto label_7c7064;
        case 0x7c7068u: goto label_7c7068;
        case 0x7c706cu: goto label_7c706c;
        case 0x7c7070u: goto label_7c7070;
        case 0x7c7074u: goto label_7c7074;
        case 0x7c7078u: goto label_7c7078;
        case 0x7c707cu: goto label_7c707c;
        case 0x7c7080u: goto label_7c7080;
        case 0x7c7084u: goto label_7c7084;
        case 0x7c7088u: goto label_7c7088;
        case 0x7c708cu: goto label_7c708c;
        case 0x7c7090u: goto label_7c7090;
        case 0x7c7094u: goto label_7c7094;
        case 0x7c7098u: goto label_7c7098;
        case 0x7c709cu: goto label_7c709c;
        case 0x7c70a0u: goto label_7c70a0;
        case 0x7c70a4u: goto label_7c70a4;
        case 0x7c70a8u: goto label_7c70a8;
        case 0x7c70acu: goto label_7c70ac;
        case 0x7c70b0u: goto label_7c70b0;
        case 0x7c70b4u: goto label_7c70b4;
        case 0x7c70b8u: goto label_7c70b8;
        case 0x7c70bcu: goto label_7c70bc;
        case 0x7c70c0u: goto label_7c70c0;
        case 0x7c70c4u: goto label_7c70c4;
        case 0x7c70c8u: goto label_7c70c8;
        case 0x7c70ccu: goto label_7c70cc;
        case 0x7c70d0u: goto label_7c70d0;
        case 0x7c70d4u: goto label_7c70d4;
        case 0x7c70d8u: goto label_7c70d8;
        case 0x7c70dcu: goto label_7c70dc;
        case 0x7c70e0u: goto label_7c70e0;
        case 0x7c70e4u: goto label_7c70e4;
        case 0x7c70e8u: goto label_7c70e8;
        case 0x7c70ecu: goto label_7c70ec;
        case 0x7c70f0u: goto label_7c70f0;
        case 0x7c70f4u: goto label_7c70f4;
        case 0x7c70f8u: goto label_7c70f8;
        case 0x7c70fcu: goto label_7c70fc;
        case 0x7c7100u: goto label_7c7100;
        case 0x7c7104u: goto label_7c7104;
        case 0x7c7108u: goto label_7c7108;
        case 0x7c710cu: goto label_7c710c;
        case 0x7c7110u: goto label_7c7110;
        case 0x7c7114u: goto label_7c7114;
        case 0x7c7118u: goto label_7c7118;
        case 0x7c711cu: goto label_7c711c;
        case 0x7c7120u: goto label_7c7120;
        case 0x7c7124u: goto label_7c7124;
        case 0x7c7128u: goto label_7c7128;
        case 0x7c712cu: goto label_7c712c;
        case 0x7c7130u: goto label_7c7130;
        case 0x7c7134u: goto label_7c7134;
        case 0x7c7138u: goto label_7c7138;
        case 0x7c713cu: goto label_7c713c;
        case 0x7c7140u: goto label_7c7140;
        case 0x7c7144u: goto label_7c7144;
        case 0x7c7148u: goto label_7c7148;
        case 0x7c714cu: goto label_7c714c;
        case 0x7c7150u: goto label_7c7150;
        case 0x7c7154u: goto label_7c7154;
        case 0x7c7158u: goto label_7c7158;
        case 0x7c715cu: goto label_7c715c;
        case 0x7c7160u: goto label_7c7160;
        case 0x7c7164u: goto label_7c7164;
        case 0x7c7168u: goto label_7c7168;
        case 0x7c716cu: goto label_7c716c;
        case 0x7c7170u: goto label_7c7170;
        case 0x7c7174u: goto label_7c7174;
        case 0x7c7178u: goto label_7c7178;
        case 0x7c717cu: goto label_7c717c;
        case 0x7c7180u: goto label_7c7180;
        case 0x7c7184u: goto label_7c7184;
        case 0x7c7188u: goto label_7c7188;
        case 0x7c718cu: goto label_7c718c;
        case 0x7c7190u: goto label_7c7190;
        case 0x7c7194u: goto label_7c7194;
        case 0x7c7198u: goto label_7c7198;
        case 0x7c719cu: goto label_7c719c;
        case 0x7c71a0u: goto label_7c71a0;
        case 0x7c71a4u: goto label_7c71a4;
        case 0x7c71a8u: goto label_7c71a8;
        case 0x7c71acu: goto label_7c71ac;
        case 0x7c71b0u: goto label_7c71b0;
        case 0x7c71b4u: goto label_7c71b4;
        case 0x7c71b8u: goto label_7c71b8;
        case 0x7c71bcu: goto label_7c71bc;
        case 0x7c71c0u: goto label_7c71c0;
        case 0x7c71c4u: goto label_7c71c4;
        case 0x7c71c8u: goto label_7c71c8;
        case 0x7c71ccu: goto label_7c71cc;
        case 0x7c71d0u: goto label_7c71d0;
        case 0x7c71d4u: goto label_7c71d4;
        case 0x7c71d8u: goto label_7c71d8;
        case 0x7c71dcu: goto label_7c71dc;
        case 0x7c71e0u: goto label_7c71e0;
        case 0x7c71e4u: goto label_7c71e4;
        case 0x7c71e8u: goto label_7c71e8;
        case 0x7c71ecu: goto label_7c71ec;
        case 0x7c71f0u: goto label_7c71f0;
        case 0x7c71f4u: goto label_7c71f4;
        case 0x7c71f8u: goto label_7c71f8;
        case 0x7c71fcu: goto label_7c71fc;
        case 0x7c7200u: goto label_7c7200;
        case 0x7c7204u: goto label_7c7204;
        case 0x7c7208u: goto label_7c7208;
        case 0x7c720cu: goto label_7c720c;
        case 0x7c7210u: goto label_7c7210;
        case 0x7c7214u: goto label_7c7214;
        case 0x7c7218u: goto label_7c7218;
        case 0x7c721cu: goto label_7c721c;
        case 0x7c7220u: goto label_7c7220;
        case 0x7c7224u: goto label_7c7224;
        case 0x7c7228u: goto label_7c7228;
        case 0x7c722cu: goto label_7c722c;
        case 0x7c7230u: goto label_7c7230;
        case 0x7c7234u: goto label_7c7234;
        case 0x7c7238u: goto label_7c7238;
        case 0x7c723cu: goto label_7c723c;
        case 0x7c7240u: goto label_7c7240;
        case 0x7c7244u: goto label_7c7244;
        case 0x7c7248u: goto label_7c7248;
        case 0x7c724cu: goto label_7c724c;
        case 0x7c7250u: goto label_7c7250;
        case 0x7c7254u: goto label_7c7254;
        case 0x7c7258u: goto label_7c7258;
        case 0x7c725cu: goto label_7c725c;
        case 0x7c7260u: goto label_7c7260;
        case 0x7c7264u: goto label_7c7264;
        case 0x7c7268u: goto label_7c7268;
        case 0x7c726cu: goto label_7c726c;
        case 0x7c7270u: goto label_7c7270;
        case 0x7c7274u: goto label_7c7274;
        case 0x7c7278u: goto label_7c7278;
        case 0x7c727cu: goto label_7c727c;
        case 0x7c7280u: goto label_7c7280;
        case 0x7c7284u: goto label_7c7284;
        case 0x7c7288u: goto label_7c7288;
        case 0x7c728cu: goto label_7c728c;
        case 0x7c7290u: goto label_7c7290;
        case 0x7c7294u: goto label_7c7294;
        case 0x7c7298u: goto label_7c7298;
        case 0x7c729cu: goto label_7c729c;
        case 0x7c72a0u: goto label_7c72a0;
        case 0x7c72a4u: goto label_7c72a4;
        case 0x7c72a8u: goto label_7c72a8;
        case 0x7c72acu: goto label_7c72ac;
        case 0x7c72b0u: goto label_7c72b0;
        case 0x7c72b4u: goto label_7c72b4;
        case 0x7c72b8u: goto label_7c72b8;
        case 0x7c72bcu: goto label_7c72bc;
        case 0x7c72c0u: goto label_7c72c0;
        case 0x7c72c4u: goto label_7c72c4;
        case 0x7c72c8u: goto label_7c72c8;
        case 0x7c72ccu: goto label_7c72cc;
        case 0x7c72d0u: goto label_7c72d0;
        case 0x7c72d4u: goto label_7c72d4;
        case 0x7c72d8u: goto label_7c72d8;
        case 0x7c72dcu: goto label_7c72dc;
        case 0x7c72e0u: goto label_7c72e0;
        case 0x7c72e4u: goto label_7c72e4;
        case 0x7c72e8u: goto label_7c72e8;
        case 0x7c72ecu: goto label_7c72ec;
        case 0x7c72f0u: goto label_7c72f0;
        case 0x7c72f4u: goto label_7c72f4;
        case 0x7c72f8u: goto label_7c72f8;
        case 0x7c72fcu: goto label_7c72fc;
        case 0x7c7300u: goto label_7c7300;
        case 0x7c7304u: goto label_7c7304;
        case 0x7c7308u: goto label_7c7308;
        case 0x7c730cu: goto label_7c730c;
        default: break;
    }

    ctx->pc = 0x7c7020u;

label_7c7020:
    // 0x7c7020: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7c7020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7c7024:
    // 0x7c7024: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7c7024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7c7028:
    // 0x7c7028: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7c7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7c702c:
    // 0x7c702c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7c702cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c7030:
    // 0x7c7030: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7c7030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7c7034:
    // 0x7c7034: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7c7034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7c7038:
    // 0x7c7038: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7c7038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7c703c:
    // 0x7c703c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7c703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7c7040:
    // 0x7c7040: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7c7040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7c7044:
    // 0x7c7044: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7c7044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7c7048:
    // 0x7c7048: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7c7048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7c704c:
    // 0x7c704c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c704cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c7050:
    // 0x7c7050: 0xc1f13ea  jal         func_7C4FA8
label_7c7054:
    if (ctx->pc == 0x7C7054u) {
        ctx->pc = 0x7C7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7050u;
        // 0x7c7054: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7058u;
        goto label_7c7058;
    }
    ctx->pc = 0x7C7050u;
    SET_GPR_U32(ctx, 31, 0x7C7058u);
    ctx->pc = 0x7C7054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7050u;
    // 0x7c7054: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C7050u, 0x7C7058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7058u;
label_7c7058:
    // 0x7c7058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c7058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c705c:
    // 0x7c705c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7c705cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7c7060:
    // 0x7c7060: 0x2454f458  addiu       $s4, $v0, -0xBA8
    ctx->pc = 0x7c7060u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964312));
label_7c7064:
    // 0x7c7064: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x7c7064u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c7068:
    // 0x7c7068: 0x1200005c  beqz        $s0, . + 4 + (0x5C << 2)
label_7c706c:
    if (ctx->pc == 0x7C706Cu) {
        ctx->pc = 0x7C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7068u;
        // 0x7c706c: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7070u;
        goto label_7c7070;
    }
    ctx->pc = 0x7C7068u;
    {
        const bool branch_taken_0x7c7068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7068u;
        // 0x7c706c: 0x2a0b82d  daddu       $s7, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7068) {
            ctx->pc = 0x7C71DCu;
            goto label_7c71dc;
        }
    }
    ctx->pc = 0x7C7070u;
label_7c7070:
    // 0x7c7070: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7c7070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7c7074:
    // 0x7c7074: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x7c7074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_7c7078:
    // 0x7c7078: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
label_7c707c:
    if (ctx->pc == 0x7C707Cu) {
        ctx->pc = 0x7C707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7078u;
        // 0x7c707c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7080u;
        goto label_7c7080;
    }
    ctx->pc = 0x7C7078u;
    {
        const bool branch_taken_0x7c7078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7078) {
            ctx->pc = 0x7C707Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7078u;
            // 0x7c707c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C71E0u;
            goto label_7c71e0;
        }
    }
    ctx->pc = 0x7C7080u;
label_7c7080:
    // 0x7c7080: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x7c7080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_7c7084:
    // 0x7c7084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c7084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c7088:
    // 0x7c7088: 0x8e0400ec  lw          $a0, 0xEC($s0)
    ctx->pc = 0x7c7088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_7c708c:
    // 0x7c708c: 0x73980a  movz        $s3, $v1, $s3
    ctx->pc = 0x7c708cu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_7c7090:
    // 0x7c7090: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7c7090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_7c7094:
    // 0x7c7094: 0x24420094  addiu       $v0, $v0, 0x94
    ctx->pc = 0x7c7094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
label_7c7098:
    // 0x7c7098: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_7c709c:
    if (ctx->pc == 0x7C709Cu) {
        ctx->pc = 0x7C709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7098u;
        // 0x7c709c: 0x202a021  addu        $s4, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70A0u;
        goto label_7c70a0;
    }
    ctx->pc = 0x7C7098u;
    {
        const bool branch_taken_0x7c7098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7098u;
        // 0x7c709c: 0x202a021  addu        $s4, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7098) {
            ctx->pc = 0x7C70F0u;
            goto label_7c70f0;
        }
    }
    ctx->pc = 0x7C70A0u;
label_7c70a0:
    // 0x7c70a0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7c70a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7c70a4:
    // 0x7c70a4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7c70a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_7c70a8:
    // 0x7c70a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7c70a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c70ac:
    // 0x7c70ac: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7c70acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c70b0:
    // 0x7c70b0: 0x260400f4  addiu       $a0, $s0, 0xF4
    ctx->pc = 0x7c70b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
label_7c70b4:
    // 0x7c70b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7c70b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7c70b8:
    // 0x7c70b8: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7c70b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7c70bc:
    // 0x7c70bc: 0x40f809  jalr        $v0
label_7c70c0:
    if (ctx->pc == 0x7C70C0u) {
        ctx->pc = 0x7C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70BCu;
        // 0x7c70c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70C4u;
        goto label_7c70c4;
    }
    ctx->pc = 0x7C70BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C70C4u);
        ctx->pc = 0x7C70C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70BCu;
        // 0x7c70c0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C70BCu, 0x7C70C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C70C4u;
label_7c70c4:
    // 0x7c70c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c70c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c70c8:
    // 0x7c70c8: 0x16200086  bnez        $s1, . + 4 + (0x86 << 2)
label_7c70cc:
    if (ctx->pc == 0x7C70CCu) {
        ctx->pc = 0x7C70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70C8u;
        // 0x7c70cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70D0u;
        goto label_7c70d0;
    }
    ctx->pc = 0x7C70C8u;
    {
        const bool branch_taken_0x7c70c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70C8u;
        // 0x7c70cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c70c8) {
            ctx->pc = 0x7C72E4u;
            goto label_7c72e4;
        }
    }
    ctx->pc = 0x7C70D0u;
label_7c70d0:
    // 0x7c70d0: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7c70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7c70d4:
    // 0x7c70d4: 0x50400083  beql        $v0, $zero, . + 4 + (0x83 << 2)
label_7c70d8:
    if (ctx->pc == 0x7C70D8u) {
        ctx->pc = 0x7C70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70D4u;
        // 0x7c70d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70DCu;
        goto label_7c70dc;
    }
    ctx->pc = 0x7C70D4u;
    {
        const bool branch_taken_0x7c70d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c70d4) {
            ctx->pc = 0x7C70D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C70D4u;
            // 0x7c70d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C72E4u;
            goto label_7c72e4;
        }
    }
    ctx->pc = 0x7C70DCu;
label_7c70dc:
    // 0x7c70dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7c70dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c70e0:
    // 0x7c70e0: 0x40f809  jalr        $v0
label_7c70e4:
    if (ctx->pc == 0x7C70E4u) {
        ctx->pc = 0x7C70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70E0u;
        // 0x7c70e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70E8u;
        goto label_7c70e8;
    }
    ctx->pc = 0x7C70E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C70E8u);
        ctx->pc = 0x7C70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70E0u;
        // 0x7c70e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C70E0u, 0x7C70E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C70E8u;
label_7c70e8:
    // 0x7c70e8: 0x1000007e  b           . + 4 + (0x7E << 2)
label_7c70ec:
    if (ctx->pc == 0x7C70ECu) {
        ctx->pc = 0x7C70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70E8u;
        // 0x7c70ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70F0u;
        goto label_7c70f0;
    }
    ctx->pc = 0x7C70E8u;
    {
        const bool branch_taken_0x7c70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C70ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70E8u;
        // 0x7c70ec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c70e8) {
            ctx->pc = 0x7C72E4u;
            goto label_7c72e4;
        }
    }
    ctx->pc = 0x7C70F0u;
label_7c70f0:
    // 0x7c70f0: 0x820200e6  lb          $v0, 0xE6($s0)
    ctx->pc = 0x7c70f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 230)));
label_7c70f4:
    // 0x7c70f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7c70f8:
    if (ctx->pc == 0x7C70F8u) {
        ctx->pc = 0x7C70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70F4u;
        // 0x7c70f8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C70FCu;
        goto label_7c70fc;
    }
    ctx->pc = 0x7C70F4u;
    {
        const bool branch_taken_0x7c70f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c70f4) {
            ctx->pc = 0x7C70F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C70F4u;
            // 0x7c70f8: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7108u;
            goto label_7c7108;
        }
    }
    ctx->pc = 0x7C70FCu;
label_7c70fc:
    // 0x7c70fc: 0xc1f1b6e  jal         func_7C6DB8
label_7c7100:
    if (ctx->pc == 0x7C7100u) {
        ctx->pc = 0x7C7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C70FCu;
        // 0x7c7100: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7104u;
        goto label_7c7104;
    }
    ctx->pc = 0x7C70FCu;
    SET_GPR_U32(ctx, 31, 0x7C7104u);
    ctx->pc = 0x7C7100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C70FCu;
    // 0x7c7100: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x7C70FCu, 0x7C7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7104u;
label_7c7104:
    // 0x7c7104: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c7104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7c7108:
    // 0x7c7108: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7c7108u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c710c:
    // 0x7c710c: 0xc1f824e  jal         func_7E0938
label_7c7110:
    if (ctx->pc == 0x7C7110u) {
        ctx->pc = 0x7C7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C710Cu;
        // 0x7c7110: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7114u;
        goto label_7c7114;
    }
    ctx->pc = 0x7C710Cu;
    SET_GPR_U32(ctx, 31, 0x7C7114u);
    ctx->pc = 0x7C7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C710Cu;
    // 0x7c7110: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7C710Cu, 0x7C7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7114u;
label_7c7114:
    // 0x7c7114: 0x32240020  andi        $a0, $s1, 0x20
    ctx->pc = 0x7c7114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
label_7c7118:
    // 0x7c7118: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7c7118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7c711c:
    // 0x7c711c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x7c711cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7c7120:
    // 0x7c7120: 0x32250040  andi        $a1, $s1, 0x40
    ctx->pc = 0x7c7120u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)64);
label_7c7124:
    // 0x7c7124: 0x64380b  movn        $a3, $v1, $a0
    ctx->pc = 0x7c7124u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_7c7128:
    // 0x7c7128: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x7c7128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7c712c:
    // 0x7c712c: 0x45380b  movn        $a3, $v0, $a1
    ctx->pc = 0x7c712cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_7c7130:
    // 0x7c7130: 0x32230080  andi        $v1, $s1, 0x80
    ctx->pc = 0x7c7130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)128);
label_7c7134:
    // 0x7c7134: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x7c7134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7c7138:
    // 0x7c7138: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x7c7138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7c713c:
    // 0x7c713c: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x7c713cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_7c7140:
    // 0x7c7140: 0x32240100  andi        $a0, $s1, 0x100
    ctx->pc = 0x7c7140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
label_7c7144:
    // 0x7c7144: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x7c7144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_7c7148:
    // 0x7c7148: 0x32250002  andi        $a1, $s1, 0x2
    ctx->pc = 0x7c7148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_7c714c:
    // 0x7c714c: 0x64380b  movn        $a3, $v1, $a0
    ctx->pc = 0x7c714cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_7c7150:
    // 0x7c7150: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x7c7150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7c7154:
    // 0x7c7154: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_7c7158:
    if (ctx->pc == 0x7C7158u) {
        ctx->pc = 0x7C7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7154u;
        // 0x7c7158: 0xc2380b  movn        $a3, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C715Cu;
        goto label_7c715c;
    }
    ctx->pc = 0x7C7154u;
    {
        const bool branch_taken_0x7c7154 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7154u;
        // 0x7c7158: 0xc2380b  movn        $a3, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7154) {
            ctx->pc = 0x7C7178u;
            goto label_7c7178;
        }
    }
    ctx->pc = 0x7C715Cu;
label_7c715c:
    // 0x7c715c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7c715cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7c7160:
    // 0x7c7160: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c7160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7164:
    // 0x7c7164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c7164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c7168:
    // 0x7c7168: 0xc1f1610  jal         func_7C5840
label_7c716c:
    if (ctx->pc == 0x7C716Cu) {
        ctx->pc = 0x7C716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7168u;
        // 0x7c716c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7170u;
        goto label_7c7170;
    }
    ctx->pc = 0x7C7168u;
    SET_GPR_U32(ctx, 31, 0x7C7170u);
    ctx->pc = 0x7C716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7168u;
    // 0x7c716c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5840u, 0x7C7168u, 0x7C7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7170u;
label_7c7170:
    // 0x7c7170: 0x1000000f  b           . + 4 + (0xF << 2)
label_7c7174:
    if (ctx->pc == 0x7C7174u) {
        ctx->pc = 0x7C7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7170u;
        // 0x7c7174: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7178u;
        goto label_7c7178;
    }
    ctx->pc = 0x7C7170u;
    {
        const bool branch_taken_0x7c7170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7170u;
        // 0x7c7174: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7170) {
            ctx->pc = 0x7C71B0u;
            goto label_7c71b0;
        }
    }
    ctx->pc = 0x7C7178u;
label_7c7178:
    // 0x7c7178: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x7c7178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
label_7c717c:
    // 0x7c717c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7c7180:
    if (ctx->pc == 0x7C7180u) {
        ctx->pc = 0x7C7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C717Cu;
        // 0x7c7180: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7184u;
        goto label_7c7184;
    }
    ctx->pc = 0x7C717Cu;
    {
        const bool branch_taken_0x7c717c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C717Cu;
        // 0x7c7180: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c717c) {
            ctx->pc = 0x7C719Cu;
            goto label_7c719c;
        }
    }
    ctx->pc = 0x7C7184u;
label_7c7184:
    // 0x7c7184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c7184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c7188:
    // 0x7c7188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c7188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c718c:
    // 0x7c718c: 0xc1f16e0  jal         func_7C5B80
label_7c7190:
    if (ctx->pc == 0x7C7190u) {
        ctx->pc = 0x7C7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C718Cu;
        // 0x7c7190: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7194u;
        goto label_7c7194;
    }
    ctx->pc = 0x7C718Cu;
    SET_GPR_U32(ctx, 31, 0x7C7194u);
    ctx->pc = 0x7C7190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C718Cu;
    // 0x7c7190: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5B80u, 0x7C718Cu, 0x7C7194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7194u;
label_7c7194:
    // 0x7c7194: 0x10000006  b           . + 4 + (0x6 << 2)
label_7c7198:
    if (ctx->pc == 0x7C7198u) {
        ctx->pc = 0x7C7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7194u;
        // 0x7c7198: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C719Cu;
        goto label_7c719c;
    }
    ctx->pc = 0x7C7194u;
    {
        const bool branch_taken_0x7c7194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7194u;
        // 0x7c7198: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7194) {
            ctx->pc = 0x7C71B0u;
            goto label_7c71b0;
        }
    }
    ctx->pc = 0x7C719Cu;
label_7c719c:
    // 0x7c719c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7c719cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7c71a0:
    // 0x7c71a0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x7c71a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_7c71a4:
    // 0x7c71a4: 0xc1f15e8  jal         func_7C57A0
label_7c71a8:
    if (ctx->pc == 0x7C71A8u) {
        ctx->pc = 0x7C71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71A4u;
        // 0x7c71a8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71ACu;
        goto label_7c71ac;
    }
    ctx->pc = 0x7C71A4u;
    SET_GPR_U32(ctx, 31, 0x7C71ACu);
    ctx->pc = 0x7C71A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C71A4u;
    // 0x7c71a8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C57A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C57A0u, 0x7C71A4u, 0x7C71ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C71ACu;
label_7c71ac:
    // 0x7c71ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7c71acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c71b0:
    // 0x7c71b0: 0x56400012  bnel        $s2, $zero, . + 4 + (0x12 << 2)
label_7c71b4:
    if (ctx->pc == 0x7C71B4u) {
        ctx->pc = 0x7C71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71B0u;
        // 0x7c71b4: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71B8u;
        goto label_7c71b8;
    }
    ctx->pc = 0x7C71B0u;
    {
        const bool branch_taken_0x7c71b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c71b0) {
            ctx->pc = 0x7C71B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C71B0u;
            // 0x7c71b4: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C71FCu;
            goto label_7c71fc;
        }
    }
    ctx->pc = 0x7C71B8u;
label_7c71b8:
    // 0x7c71b8: 0x8f821ca0  lw          $v0, 0x1CA0($gp)
    ctx->pc = 0x7c71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7328)));
label_7c71bc:
    // 0x7c71bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7c71c0:
    if (ctx->pc == 0x7C71C0u) {
        ctx->pc = 0x7C71C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71BCu;
        // 0x7c71c0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71C4u;
        goto label_7c71c4;
    }
    ctx->pc = 0x7C71BCu;
    {
        const bool branch_taken_0x7c71bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C71C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71BCu;
        // 0x7c71c0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c71bc) {
            ctx->pc = 0x7C71D4u;
            goto label_7c71d4;
        }
    }
    ctx->pc = 0x7C71C4u;
label_7c71c4:
    // 0x7c71c4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7c71c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c71c8:
    // 0x7c71c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7c71c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c71cc:
    // 0x7c71cc: 0x40f809  jalr        $v0
label_7c71d0:
    if (ctx->pc == 0x7C71D0u) {
        ctx->pc = 0x7C71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71CCu;
        // 0x7c71d0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71D4u;
        goto label_7c71d4;
    }
    ctx->pc = 0x7C71CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C71D4u);
        ctx->pc = 0x7C71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71CCu;
        // 0x7c71d0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C71CCu, 0x7C71D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C71D4u;
label_7c71d4:
    // 0x7c71d4: 0xc1f8272  jal         func_7E09C8
label_7c71d8:
    if (ctx->pc == 0x7C71D8u) {
        ctx->pc = 0x7C71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71D4u;
        // 0x7c71d8: 0x26c485f8  addiu       $a0, $s6, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71DCu;
        goto label_7c71dc;
    }
    ctx->pc = 0x7C71D4u;
    SET_GPR_U32(ctx, 31, 0x7C71DCu);
    ctx->pc = 0x7C71D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C71D4u;
    // 0x7c71d8: 0x26c485f8  addiu       $a0, $s6, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C71D4u, 0x7C71DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C71DCu;
label_7c71dc:
    // 0x7c71dc: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7c71dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7c71e0:
    // 0x7c71e0: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
label_7c71e4:
    if (ctx->pc == 0x7C71E4u) {
        ctx->pc = 0x7C71E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71E0u;
        // 0x7c71e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71E8u;
        goto label_7c71e8;
    }
    ctx->pc = 0x7C71E0u;
    {
        const bool branch_taken_0x7c71e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c71e0) {
            ctx->pc = 0x7C71E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C71E0u;
            // 0x7c71e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C72E4u;
            goto label_7c72e4;
        }
    }
    ctx->pc = 0x7C71E8u;
label_7c71e8:
    // 0x7c71e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7c71e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7c71ec:
    // 0x7c71ec: 0x40f809  jalr        $v0
label_7c71f0:
    if (ctx->pc == 0x7C71F0u) {
        ctx->pc = 0x7C71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71ECu;
        // 0x7c71f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71F4u;
        goto label_7c71f4;
    }
    ctx->pc = 0x7C71ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C71F4u);
        ctx->pc = 0x7C71F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71ECu;
        // 0x7c71f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C71ECu, 0x7C71F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C71F4u;
label_7c71f4:
    // 0x7c71f4: 0x1000003b  b           . + 4 + (0x3B << 2)
label_7c71f8:
    if (ctx->pc == 0x7C71F8u) {
        ctx->pc = 0x7C71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71F4u;
        // 0x7c71f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C71FCu;
        goto label_7c71fc;
    }
    ctx->pc = 0x7C71F4u;
    {
        const bool branch_taken_0x7c71f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C71F4u;
        // 0x7c71f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c71f4) {
            ctx->pc = 0x7C72E4u;
            goto label_7c72e4;
        }
    }
    ctx->pc = 0x7C71FCu;
label_7c71fc:
    // 0x7c71fc: 0x86450000  lh          $a1, 0x0($s2)
    ctx->pc = 0x7c71fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c7200:
    // 0x7c7200: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c7200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c7204:
    // 0x7c7204: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x7c7204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7c7208:
    // 0x7c7208: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c7208u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7c720c:
    // 0x7c720c: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x7c720cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_7c7210:
    // 0x7c7210: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c7210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7c7214:
    // 0x7c7214: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x7c7214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_7c7218:
    // 0x7c7218: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7c7218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7c721c:
    // 0x7c721c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7c721cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7c7220:
    // 0x7c7220: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x7c7220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
label_7c7224:
    // 0x7c7224: 0x86202b  sltu        $a0, $a0, $a2
    ctx->pc = 0x7c7224u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7c7228:
    // 0x7c7228: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
label_7c722c:
    if (ctx->pc == 0x7C722Cu) {
        ctx->pc = 0x7C722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7228u;
        // 0x7c722c: 0xae060048  sw          $a2, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7230u;
        goto label_7c7230;
    }
    ctx->pc = 0x7C7228u;
    {
        const bool branch_taken_0x7c7228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7228u;
        // 0x7c722c: 0xae060048  sw          $a2, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7228) {
            ctx->pc = 0x7C7234u;
            goto label_7c7234;
        }
    }
    ctx->pc = 0x7C7230u;
label_7c7230:
    // 0x7c7230: 0xae06004c  sw          $a2, 0x4C($s0)
    ctx->pc = 0x7c7230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 6));
label_7c7234:
    // 0x7c7234: 0x8e030040  lw          $v1, 0x40($s0)
    ctx->pc = 0x7c7234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_7c7238:
    // 0x7c7238: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x7c7238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_7c723c:
    // 0x7c723c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7c723cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7c7240:
    // 0x7c7240: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7c7244:
    if (ctx->pc == 0x7C7244u) {
        ctx->pc = 0x7C7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7240u;
        // 0x7c7244: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7248u;
        goto label_7c7248;
    }
    ctx->pc = 0x7C7240u;
    {
        const bool branch_taken_0x7c7240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7240) {
            ctx->pc = 0x7C7244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7240u;
            // 0x7c7244: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7248u;
            goto label_7c7248;
        }
    }
    ctx->pc = 0x7C7248u;
label_7c7248:
    // 0x7c7248: 0xc1f1bde  jal         func_7C6F78
label_7c724c:
    if (ctx->pc == 0x7C724Cu) {
        ctx->pc = 0x7C724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7248u;
        // 0x7c724c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7250u;
        goto label_7c7250;
    }
    ctx->pc = 0x7C7248u;
    SET_GPR_U32(ctx, 31, 0x7C7250u);
    ctx->pc = 0x7C724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7248u;
    // 0x7c724c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x7C7248u, 0x7C7250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7250u;
label_7c7250:
    // 0x7c7250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7c7250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c7254:
    // 0x7c7254: 0x8e020064  lw          $v0, 0x64($s0)
    ctx->pc = 0x7c7254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_7c7258:
    // 0x7c7258: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7c7258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7c725c:
    // 0x7c725c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7c7260:
    if (ctx->pc == 0x7C7260u) {
        ctx->pc = 0x7C7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C725Cu;
        // 0x7c7260: 0xae030064  sw          $v1, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7264u;
        goto label_7c7264;
    }
    ctx->pc = 0x7C725Cu;
    {
        const bool branch_taken_0x7c725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c725c) {
            ctx->pc = 0x7C7260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C725Cu;
            // 0x7c7260: 0xae030064  sw          $v1, 0x64($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7264u;
            goto label_7c7264;
        }
    }
    ctx->pc = 0x7C7264u;
label_7c7264:
    // 0x7c7264: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x7c7264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_7c7268:
    // 0x7c7268: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c7268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7c726c:
    // 0x7c726c: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x7c726cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_7c7270:
    // 0x7c7270: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x7c7270u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7c7274:
    // 0x7c7274: 0x2862006c  slti        $v0, $v1, 0x6C
    ctx->pc = 0x7c7274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)108) ? 1 : 0);
label_7c7278:
    // 0x7c7278: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7c727c:
    if (ctx->pc == 0x7C727Cu) {
        ctx->pc = 0x7C727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7278u;
        // 0x7c727c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7280u;
        goto label_7c7280;
    }
    ctx->pc = 0x7C7278u;
    {
        const bool branch_taken_0x7c7278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7278u;
        // 0x7c727c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7278) {
            ctx->pc = 0x7C7288u;
            goto label_7c7288;
        }
    }
    ctx->pc = 0x7C7280u;
label_7c7280:
    // 0x7c7280: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x7c7280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_7c7284:
    // 0x7c7284: 0x2428823  subu        $s1, $s2, $v0
    ctx->pc = 0x7c7284u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7c7288:
    // 0x7c7288: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_7c728c:
    if (ctx->pc == 0x7C728Cu) {
        ctx->pc = 0x7C728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7288u;
        // 0x7c728c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7290u;
        goto label_7c7290;
    }
    ctx->pc = 0x7C7288u;
    {
        const bool branch_taken_0x7c7288 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7288u;
        // 0x7c728c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7288) {
            ctx->pc = 0x7C72D8u;
            goto label_7c72d8;
        }
    }
    ctx->pc = 0x7C7290u;
label_7c7290:
    // 0x7c7290: 0x8e090080  lw          $t1, 0x80($s0)
    ctx->pc = 0x7c7290u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_7c7294:
    // 0x7c7294: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7c7294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7c7298:
    // 0x7c7298: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7c7298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7c729c:
    // 0x7c729c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7c729cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7c72a0:
    // 0x7c72a0: 0xc1f1714  jal         func_7C5C50
label_7c72a4:
    if (ctx->pc == 0x7C72A4u) {
        ctx->pc = 0x7C72A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C72A0u;
        // 0x7c72a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C72A8u;
        goto label_7c72a8;
    }
    ctx->pc = 0x7C72A0u;
    SET_GPR_U32(ctx, 31, 0x7C72A8u);
    ctx->pc = 0x7C72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C72A0u;
    // 0x7c72a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5C50u, 0x7C72A0u, 0x7C72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C72A8u;
label_7c72a8:
    // 0x7c72a8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7c72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7c72ac:
    // 0x7c72ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7c72acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c72b0:
    // 0x7c72b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7c72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7c72b4:
    // 0x7c72b4: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x7c72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_7c72b8:
    // 0x7c72b8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7c72b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_7c72bc:
    // 0x7c72bc: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x7c72bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_7c72c0:
    // 0x7c72c0: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x7c72c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_7c72c4:
    // 0x7c72c4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c72c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7c72c8:
    // 0x7c72c8: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7c72c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_7c72cc:
    // 0x7c72cc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_7c72d0:
    if (ctx->pc == 0x7C72D0u) {
        ctx->pc = 0x7C72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C72CCu;
        // 0x7c72d0: 0xae040070  sw          $a0, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C72D4u;
        goto label_7c72d4;
    }
    ctx->pc = 0x7C72CCu;
    {
        const bool branch_taken_0x7c72cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C72D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C72CCu;
        // 0x7c72d0: 0xae040070  sw          $a0, 0x70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c72cc) {
            ctx->pc = 0x7C72D8u;
            goto label_7c72d8;
        }
    }
    ctx->pc = 0x7C72D4u;
label_7c72d4:
    // 0x7c72d4: 0xae040074  sw          $a0, 0x74($s0)
    ctx->pc = 0x7c72d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 4));
label_7c72d8:
    // 0x7c72d8: 0xc1f8272  jal         func_7E09C8
label_7c72dc:
    if (ctx->pc == 0x7C72DCu) {
        ctx->pc = 0x7C72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C72D8u;
        // 0x7c72dc: 0x26c485f8  addiu       $a0, $s6, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C72E0u;
        goto label_7c72e0;
    }
    ctx->pc = 0x7C72D8u;
    SET_GPR_U32(ctx, 31, 0x7C72E0u);
    ctx->pc = 0x7C72DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C72D8u;
    // 0x7c72dc: 0x26c485f8  addiu       $a0, $s6, -0x7A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294936056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7C72D8u, 0x7C72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C72E0u;
label_7c72e0:
    // 0x7c72e0: 0x2642000c  addiu       $v0, $s2, 0xC
    ctx->pc = 0x7c72e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_7c72e4:
    // 0x7c72e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7c72e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7c72e8:
    // 0x7c72e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7c72e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7c72ec:
    // 0x7c72ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7c72ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7c72f0:
    // 0x7c72f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7c72f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7c72f4:
    // 0x7c72f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7c72f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7c72f8:
    // 0x7c72f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7c72f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7c72fc:
    // 0x7c72fc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7c72fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c7300:
    // 0x7c7300: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7c7300u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c7304:
    // 0x7c7304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c7308:
    // 0x7c7308: 0x3e00008  jr          $ra
label_7c730c:
    if (ctx->pc == 0x7C730Cu) {
        ctx->pc = 0x7C730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7308u;
        // 0x7c730c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7310u;
        goto label_fallthrough_0x7c7308;
    }
    ctx->pc = 0x7C7308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7308u;
        // 0x7c730c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c7308:
    ctx->pc = 0x7C7310u;
}
