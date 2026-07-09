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

// Function: sub_001D7120
// Address: 0x1d7120 - 0x1d7378
void sub_001D7120_0x1d7120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7120_0x1d7120");
#endif

    switch (ctx->pc) {
        case 0x1d7120u: goto label_1d7120;
        case 0x1d7124u: goto label_1d7124;
        case 0x1d7128u: goto label_1d7128;
        case 0x1d712cu: goto label_1d712c;
        case 0x1d7130u: goto label_1d7130;
        case 0x1d7134u: goto label_1d7134;
        case 0x1d7138u: goto label_1d7138;
        case 0x1d713cu: goto label_1d713c;
        case 0x1d7140u: goto label_1d7140;
        case 0x1d7144u: goto label_1d7144;
        case 0x1d7148u: goto label_1d7148;
        case 0x1d714cu: goto label_1d714c;
        case 0x1d7150u: goto label_1d7150;
        case 0x1d7154u: goto label_1d7154;
        case 0x1d7158u: goto label_1d7158;
        case 0x1d715cu: goto label_1d715c;
        case 0x1d7160u: goto label_1d7160;
        case 0x1d7164u: goto label_1d7164;
        case 0x1d7168u: goto label_1d7168;
        case 0x1d716cu: goto label_1d716c;
        case 0x1d7170u: goto label_1d7170;
        case 0x1d7174u: goto label_1d7174;
        case 0x1d7178u: goto label_1d7178;
        case 0x1d717cu: goto label_1d717c;
        case 0x1d7180u: goto label_1d7180;
        case 0x1d7184u: goto label_1d7184;
        case 0x1d7188u: goto label_1d7188;
        case 0x1d718cu: goto label_1d718c;
        case 0x1d7190u: goto label_1d7190;
        case 0x1d7194u: goto label_1d7194;
        case 0x1d7198u: goto label_1d7198;
        case 0x1d719cu: goto label_1d719c;
        case 0x1d71a0u: goto label_1d71a0;
        case 0x1d71a4u: goto label_1d71a4;
        case 0x1d71a8u: goto label_1d71a8;
        case 0x1d71acu: goto label_1d71ac;
        case 0x1d71b0u: goto label_1d71b0;
        case 0x1d71b4u: goto label_1d71b4;
        case 0x1d71b8u: goto label_1d71b8;
        case 0x1d71bcu: goto label_1d71bc;
        case 0x1d71c0u: goto label_1d71c0;
        case 0x1d71c4u: goto label_1d71c4;
        case 0x1d71c8u: goto label_1d71c8;
        case 0x1d71ccu: goto label_1d71cc;
        case 0x1d71d0u: goto label_1d71d0;
        case 0x1d71d4u: goto label_1d71d4;
        case 0x1d71d8u: goto label_1d71d8;
        case 0x1d71dcu: goto label_1d71dc;
        case 0x1d71e0u: goto label_1d71e0;
        case 0x1d71e4u: goto label_1d71e4;
        case 0x1d71e8u: goto label_1d71e8;
        case 0x1d71ecu: goto label_1d71ec;
        case 0x1d71f0u: goto label_1d71f0;
        case 0x1d71f4u: goto label_1d71f4;
        case 0x1d71f8u: goto label_1d71f8;
        case 0x1d71fcu: goto label_1d71fc;
        case 0x1d7200u: goto label_1d7200;
        case 0x1d7204u: goto label_1d7204;
        case 0x1d7208u: goto label_1d7208;
        case 0x1d720cu: goto label_1d720c;
        case 0x1d7210u: goto label_1d7210;
        case 0x1d7214u: goto label_1d7214;
        case 0x1d7218u: goto label_1d7218;
        case 0x1d721cu: goto label_1d721c;
        case 0x1d7220u: goto label_1d7220;
        case 0x1d7224u: goto label_1d7224;
        case 0x1d7228u: goto label_1d7228;
        case 0x1d722cu: goto label_1d722c;
        case 0x1d7230u: goto label_1d7230;
        case 0x1d7234u: goto label_1d7234;
        case 0x1d7238u: goto label_1d7238;
        case 0x1d723cu: goto label_1d723c;
        case 0x1d7240u: goto label_1d7240;
        case 0x1d7244u: goto label_1d7244;
        case 0x1d7248u: goto label_1d7248;
        case 0x1d724cu: goto label_1d724c;
        case 0x1d7250u: goto label_1d7250;
        case 0x1d7254u: goto label_1d7254;
        case 0x1d7258u: goto label_1d7258;
        case 0x1d725cu: goto label_1d725c;
        case 0x1d7260u: goto label_1d7260;
        case 0x1d7264u: goto label_1d7264;
        case 0x1d7268u: goto label_1d7268;
        case 0x1d726cu: goto label_1d726c;
        case 0x1d7270u: goto label_1d7270;
        case 0x1d7274u: goto label_1d7274;
        case 0x1d7278u: goto label_1d7278;
        case 0x1d727cu: goto label_1d727c;
        case 0x1d7280u: goto label_1d7280;
        case 0x1d7284u: goto label_1d7284;
        case 0x1d7288u: goto label_1d7288;
        case 0x1d728cu: goto label_1d728c;
        case 0x1d7290u: goto label_1d7290;
        case 0x1d7294u: goto label_1d7294;
        case 0x1d7298u: goto label_1d7298;
        case 0x1d729cu: goto label_1d729c;
        case 0x1d72a0u: goto label_1d72a0;
        case 0x1d72a4u: goto label_1d72a4;
        case 0x1d72a8u: goto label_1d72a8;
        case 0x1d72acu: goto label_1d72ac;
        case 0x1d72b0u: goto label_1d72b0;
        case 0x1d72b4u: goto label_1d72b4;
        case 0x1d72b8u: goto label_1d72b8;
        case 0x1d72bcu: goto label_1d72bc;
        case 0x1d72c0u: goto label_1d72c0;
        case 0x1d72c4u: goto label_1d72c4;
        case 0x1d72c8u: goto label_1d72c8;
        case 0x1d72ccu: goto label_1d72cc;
        case 0x1d72d0u: goto label_1d72d0;
        case 0x1d72d4u: goto label_1d72d4;
        case 0x1d72d8u: goto label_1d72d8;
        case 0x1d72dcu: goto label_1d72dc;
        case 0x1d72e0u: goto label_1d72e0;
        case 0x1d72e4u: goto label_1d72e4;
        case 0x1d72e8u: goto label_1d72e8;
        case 0x1d72ecu: goto label_1d72ec;
        case 0x1d72f0u: goto label_1d72f0;
        case 0x1d72f4u: goto label_1d72f4;
        case 0x1d72f8u: goto label_1d72f8;
        case 0x1d72fcu: goto label_1d72fc;
        case 0x1d7300u: goto label_1d7300;
        case 0x1d7304u: goto label_1d7304;
        case 0x1d7308u: goto label_1d7308;
        case 0x1d730cu: goto label_1d730c;
        case 0x1d7310u: goto label_1d7310;
        case 0x1d7314u: goto label_1d7314;
        case 0x1d7318u: goto label_1d7318;
        case 0x1d731cu: goto label_1d731c;
        case 0x1d7320u: goto label_1d7320;
        case 0x1d7324u: goto label_1d7324;
        case 0x1d7328u: goto label_1d7328;
        case 0x1d732cu: goto label_1d732c;
        case 0x1d7330u: goto label_1d7330;
        case 0x1d7334u: goto label_1d7334;
        case 0x1d7338u: goto label_1d7338;
        case 0x1d733cu: goto label_1d733c;
        case 0x1d7340u: goto label_1d7340;
        case 0x1d7344u: goto label_1d7344;
        case 0x1d7348u: goto label_1d7348;
        case 0x1d734cu: goto label_1d734c;
        case 0x1d7350u: goto label_1d7350;
        case 0x1d7354u: goto label_1d7354;
        case 0x1d7358u: goto label_1d7358;
        case 0x1d735cu: goto label_1d735c;
        case 0x1d7360u: goto label_1d7360;
        case 0x1d7364u: goto label_1d7364;
        case 0x1d7368u: goto label_1d7368;
        case 0x1d736cu: goto label_1d736c;
        case 0x1d7370u: goto label_1d7370;
        case 0x1d7374u: goto label_1d7374;
        default: break;
    }

    ctx->pc = 0x1d7120u;

label_1d7120:
    // 0x1d7120: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1d7120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_1d7124:
    // 0x1d7124: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1d7124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1d7128:
    // 0x1d7128: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1d7128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_1d712c:
    // 0x1d712c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1d712cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_1d7130:
    // 0x1d7130: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x1d7130u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1d7134:
    // 0x1d7134: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1d7134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_1d7138:
    // 0x1d7138: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1d7138u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d713c:
    // 0x1d713c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1d713cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_1d7140:
    // 0x1d7140: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1d7140u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1d7144:
    // 0x1d7144: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1d7144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_1d7148:
    // 0x1d7148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d7148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d714c:
    // 0x1d714c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1d714cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_1d7150:
    // 0x1d7150: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1d7150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_1d7154:
    // 0x1d7154: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d7154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_1d7158:
    // 0x1d7158: 0x92a30044  lbu         $v1, 0x44($s5)
    ctx->pc = 0x1d7158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 68)));
label_1d715c:
    // 0x1d715c: 0x92a40045  lbu         $a0, 0x45($s5)
    ctx->pc = 0x1d715cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 69)));
label_1d7160:
    // 0x1d7160: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d7160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d7164:
    // 0x1d7164: 0x18600072  blez        $v1, . + 4 + (0x72 << 2)
label_1d7168:
    if (ctx->pc == 0x1D7168u) {
        ctx->pc = 0x1D7168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7164u;
        // 0x1d7168: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D716Cu;
        goto label_1d716c;
    }
    ctx->pc = 0x1D7164u;
    {
        const bool branch_taken_0x1d7164 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1D7168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7164u;
        // 0x1d7168: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7164) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D716Cu;
label_1d716c:
    // 0x1d716c: 0x92a20046  lbu         $v0, 0x46($s5)
    ctx->pc = 0x1d716cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 70)));
label_1d7170:
    // 0x1d7170: 0x92a30047  lbu         $v1, 0x47($s5)
    ctx->pc = 0x1d7170u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 71)));
label_1d7174:
    // 0x1d7174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d7174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d7178:
    // 0x1d7178: 0x1840006d  blez        $v0, . + 4 + (0x6D << 2)
label_1d717c:
    if (ctx->pc == 0x1D717Cu) {
        ctx->pc = 0x1D7180u;
        goto label_1d7180;
    }
    ctx->pc = 0x1D7178u;
    {
        const bool branch_taken_0x1d7178 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x1d7178) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D7180u;
label_1d7180:
    // 0x1d7180: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d7180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d7184:
    // 0x1d7184: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x1d7184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1d7188:
    // 0x1d7188: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d7188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1d718c:
    // 0x1d718c: 0x10e2000f  beq         $a3, $v0, . + 4 + (0xF << 2)
label_1d7190:
    if (ctx->pc == 0x1D7190u) {
        ctx->pc = 0x1D7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D718Cu;
        // 0x1d7190: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7194u;
        goto label_1d7194;
    }
    ctx->pc = 0x1D718Cu;
    {
        const bool branch_taken_0x1d718c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D718Cu;
        // 0x1d7190: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d718c) {
            ctx->pc = 0x1D71CCu;
            goto label_1d71cc;
        }
    }
    ctx->pc = 0x1D7194u;
label_1d7194:
    // 0x1d7194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7198:
    // 0x1d7198: 0x24a57658  addiu       $a1, $a1, 0x7658
    ctx->pc = 0x1d7198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30296));
label_1d719c:
    // 0x1d719c: 0xc1ff91c  jal         func_7FE470
label_1d71a0:
    if (ctx->pc == 0x1D71A0u) {
        ctx->pc = 0x1D71A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D719Cu;
        // 0x1d71a0: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71A4u;
        goto label_1d71a4;
    }
    ctx->pc = 0x1D719Cu;
    SET_GPR_U32(ctx, 31, 0x1D71A4u);
    ctx->pc = 0x1D71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D719Cu;
    // 0x1d71a0: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D719Cu, 0x1D71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71A4u;
label_1d71a4:
    // 0x1d71a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d71a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d71a8:
    // 0x1d71a8: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
label_1d71ac:
    if (ctx->pc == 0x1D71ACu) {
        ctx->pc = 0x1D71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71A8u;
        // 0x1d71ac: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71B0u;
        goto label_1d71b0;
    }
    ctx->pc = 0x1D71A8u;
    {
        const bool branch_taken_0x1d71a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71A8u;
        // 0x1d71ac: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71a8) {
            ctx->pc = 0x1D71DCu;
            goto label_1d71dc;
        }
    }
    ctx->pc = 0x1D71B0u;
label_1d71b0:
    // 0x1d71b0: 0x97a20080  lhu         $v0, 0x80($sp)
    ctx->pc = 0x1d71b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
label_1d71b4:
    // 0x1d71b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1d71b8:
    if (ctx->pc == 0x1D71B8u) {
        ctx->pc = 0x1D71B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71B4u;
        // 0x1d71b8: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71BCu;
        goto label_1d71bc;
    }
    ctx->pc = 0x1D71B4u;
    {
        const bool branch_taken_0x1d71b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71B4u;
        // 0x1d71b8: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71b4) {
            ctx->pc = 0x1D71DCu;
            goto label_1d71dc;
        }
    }
    ctx->pc = 0x1D71BCu;
label_1d71bc:
    // 0x1d71bc: 0xc075116  jal         func_1D4458
label_1d71c0:
    if (ctx->pc == 0x1D71C0u) {
        ctx->pc = 0x1D71C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71BCu;
        // 0x1d71c0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71C4u;
        goto label_1d71c4;
    }
    ctx->pc = 0x1D71BCu;
    SET_GPR_U32(ctx, 31, 0x1D71C4u);
    ctx->pc = 0x1D71C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71BCu;
    // 0x1d71c0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4458u, 0x1D71BCu, 0x1D71C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71C4u;
label_1d71c4:
    // 0x1d71c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_1d71c8:
    if (ctx->pc == 0x1D71C8u) {
        ctx->pc = 0x1D71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C4u;
        // 0x1d71c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71CCu;
        goto label_1d71cc;
    }
    ctx->pc = 0x1D71C4u;
    {
        const bool branch_taken_0x1d71c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C4u;
        // 0x1d71c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71c4) {
            ctx->pc = 0x1D71D8u;
            goto label_1d71d8;
        }
    }
    ctx->pc = 0x1D71CCu;
label_1d71cc:
    // 0x1d71cc: 0xc075450  jal         func_1D5140
label_1d71d0:
    if (ctx->pc == 0x1D71D0u) {
        ctx->pc = 0x1D71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71CCu;
        // 0x1d71d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71D4u;
        goto label_1d71d4;
    }
    ctx->pc = 0x1D71CCu;
    SET_GPR_U32(ctx, 31, 0x1D71D4u);
    ctx->pc = 0x1D71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71CCu;
    // 0x1d71d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5140u, 0x1D71CCu, 0x1D71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71D4u;
label_1d71d4:
    // 0x1d71d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d71d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d71d8:
    // 0x1d71d8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1d71d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_1d71dc:
    // 0x1d71dc: 0x14a00054  bnez        $a1, . + 4 + (0x54 << 2)
label_1d71e0:
    if (ctx->pc == 0x1D71E0u) {
        ctx->pc = 0x1D71E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71DCu;
        // 0x1d71e0: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71E4u;
        goto label_1d71e4;
    }
    ctx->pc = 0x1D71DCu;
    {
        const bool branch_taken_0x1d71dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D71E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71DCu;
        // 0x1d71e0: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71dc) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D71E4u;
label_1d71e4:
    // 0x1d71e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d71e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d71e8:
    // 0x1d71e8: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
label_1d71ec:
    if (ctx->pc == 0x1D71ECu) {
        ctx->pc = 0x1D71ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71E8u;
        // 0x1d71ec: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71F0u;
        goto label_1d71f0;
    }
    ctx->pc = 0x1D71E8u;
    {
        const bool branch_taken_0x1d71e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d71e8) {
            ctx->pc = 0x1D71ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D71E8u;
            // 0x1d71ec: 0x27a50084  addiu       $a1, $sp, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D71F8u;
            goto label_1d71f8;
        }
    }
    ctx->pc = 0x1D71F0u;
label_1d71f0:
    // 0x1d71f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1d71f4:
    if (ctx->pc == 0x1D71F4u) {
        ctx->pc = 0x1D71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71F0u;
        // 0x1d71f4: 0xafb00084  sw          $s0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D71F8u;
        goto label_1d71f8;
    }
    ctx->pc = 0x1D71F0u;
    {
        const bool branch_taken_0x1d71f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71F0u;
        // 0x1d71f4: 0xafb00084  sw          $s0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71f0) {
            ctx->pc = 0x1D7204u;
            goto label_1d7204;
        }
    }
    ctx->pc = 0x1D71F8u;
label_1d71f8:
    // 0x1d71f8: 0xc075806  jal         func_1D6018
label_1d71fc:
    if (ctx->pc == 0x1D71FCu) {
        ctx->pc = 0x1D71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71F8u;
        // 0x1d71fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7200u;
        goto label_1d7200;
    }
    ctx->pc = 0x1D71F8u;
    SET_GPR_U32(ctx, 31, 0x1D7200u);
    ctx->pc = 0x1D71FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71F8u;
    // 0x1d71fc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6018u, 0x1D71F8u, 0x1D7200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7200u;
label_1d7200:
    // 0x1d7200: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d7200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7204:
    // 0x1d7204: 0x14a0004a  bnez        $a1, . + 4 + (0x4A << 2)
label_1d7208:
    if (ctx->pc == 0x1D7208u) {
        ctx->pc = 0x1D7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7204u;
        // 0x1d7208: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D720Cu;
        goto label_1d720c;
    }
    ctx->pc = 0x1D7204u;
    {
        const bool branch_taken_0x1d7204 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7204u;
        // 0x1d7208: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7204) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D720Cu;
label_1d720c:
    // 0x1d720c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d720cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d7210:
    // 0x1d7210: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d7210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1d7214:
    // 0x1d7214: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_1d7218:
    if (ctx->pc == 0x1D7218u) {
        ctx->pc = 0x1D7218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7214u;
        // 0x1d7218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D721Cu;
        goto label_1d721c;
    }
    ctx->pc = 0x1D7214u;
    {
        const bool branch_taken_0x1d7214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7214u;
        // 0x1d7218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7214) {
            ctx->pc = 0x1D7310u;
            goto label_1d7310;
        }
    }
    ctx->pc = 0x1D721Cu;
label_1d721c:
    // 0x1d721c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d721cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d7220:
    // 0x1d7220: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d7220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
label_1d7224:
    // 0x1d7224: 0xc1ff91c  jal         func_7FE470
label_1d7228:
    if (ctx->pc == 0x1D7228u) {
        ctx->pc = 0x1D7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7224u;
        // 0x1d7228: 0x27a60082  addiu       $a2, $sp, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D722Cu;
        goto label_1d722c;
    }
    ctx->pc = 0x1D7224u;
    SET_GPR_U32(ctx, 31, 0x1D722Cu);
    ctx->pc = 0x1D7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7224u;
    // 0x1d7228: 0x27a60082  addiu       $a2, $sp, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7224u, 0x1D722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D722Cu;
label_1d722c:
    // 0x1d722c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x1d722cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1d7230:
    // 0x1d7230: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d7230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7234:
    // 0x1d7234: 0x14a0003e  bnez        $a1, . + 4 + (0x3E << 2)
label_1d7238:
    if (ctx->pc == 0x1D7238u) {
        ctx->pc = 0x1D7238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7234u;
        // 0x1d7238: 0xafa30088  sw          $v1, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D723Cu;
        goto label_1d723c;
    }
    ctx->pc = 0x1D7234u;
    {
        const bool branch_taken_0x1d7234 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7234u;
        // 0x1d7238: 0xafa30088  sw          $v1, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7234) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D723Cu;
label_1d723c:
    // 0x1d723c: 0x93a30082  lbu         $v1, 0x82($sp)
    ctx->pc = 0x1d723cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 130)));
label_1d7240:
    // 0x1d7240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d7244:
    // 0x1d7244: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1d7248:
    if (ctx->pc == 0x1D7248u) {
        ctx->pc = 0x1D7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7244u;
        // 0x1d7248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D724Cu;
        goto label_1d724c;
    }
    ctx->pc = 0x1D7244u;
    {
        const bool branch_taken_0x1d7244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7244u;
        // 0x1d7248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7244) {
            ctx->pc = 0x1D7260u;
            goto label_1d7260;
        }
    }
    ctx->pc = 0x1D724Cu;
label_1d724c:
    // 0x1d724c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d724cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d7250:
    // 0x1d7250: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1d7250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
label_1d7254:
    // 0x1d7254: 0xc1ff91c  jal         func_7FE470
label_1d7258:
    if (ctx->pc == 0x1D7258u) {
        ctx->pc = 0x1D7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7254u;
        // 0x1d7258: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D725Cu;
        goto label_1d725c;
    }
    ctx->pc = 0x1D7254u;
    SET_GPR_U32(ctx, 31, 0x1D725Cu);
    ctx->pc = 0x1D7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7254u;
    // 0x1d7258: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7254u, 0x1D725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D725Cu;
label_1d725c:
    // 0x1d725c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d725cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7260:
    // 0x1d7260: 0x14a00033  bnez        $a1, . + 4 + (0x33 << 2)
label_1d7264:
    if (ctx->pc == 0x1D7264u) {
        ctx->pc = 0x1D7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7260u;
        // 0x1d7264: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7268u;
        goto label_1d7268;
    }
    ctx->pc = 0x1D7260u;
    {
        const bool branch_taken_0x1d7260 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7260u;
        // 0x1d7264: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7260) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D7268u;
label_1d7268:
    // 0x1d7268: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x1d7268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_1d726c:
    // 0x1d726c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d726cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1d7270:
    // 0x1d7270: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1d7270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_1d7274:
    // 0x1d7274: 0x24a57690  addiu       $a1, $a1, 0x7690
    ctx->pc = 0x1d7274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30352));
label_1d7278:
    // 0x1d7278: 0x8ea60018  lw          $a2, 0x18($s5)
    ctx->pc = 0x1d7278u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_1d727c:
    // 0x1d727c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7280:
    // 0x1d7280: 0x8ea7001c  lw          $a3, 0x1C($s5)
    ctx->pc = 0x1d7280u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_1d7284:
    // 0x1d7284: 0x8ea90020  lw          $t1, 0x20($s5)
    ctx->pc = 0x1d7284u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_1d7288:
    // 0x1d7288: 0x8eaa0024  lw          $t2, 0x24($s5)
    ctx->pc = 0x1d7288u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_1d728c:
    // 0x1d728c: 0x8eac0030  lw          $t4, 0x30($s5)
    ctx->pc = 0x1d728cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_1d7290:
    // 0x1d7290: 0x8ead0034  lw          $t5, 0x34($s5)
    ctx->pc = 0x1d7290u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
label_1d7294:
    // 0x1d7294: 0x8eae0038  lw          $t6, 0x38($s5)
    ctx->pc = 0x1d7294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
label_1d7298:
    // 0x1d7298: 0x8eaf003c  lw          $t7, 0x3C($s5)
    ctx->pc = 0x1d7298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
label_1d729c:
    // 0x1d729c: 0x92b40045  lbu         $s4, 0x45($s5)
    ctx->pc = 0x1d729cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 69)));
label_1d72a0:
    // 0x1d72a0: 0x8eb30028  lw          $s3, 0x28($s5)
    ctx->pc = 0x1d72a0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
label_1d72a4:
    // 0x1d72a4: 0x92b10046  lbu         $s1, 0x46($s5)
    ctx->pc = 0x1d72a4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 70)));
label_1d72a8:
    // 0x1d72a8: 0x92b00047  lbu         $s0, 0x47($s5)
    ctx->pc = 0x1d72a8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 71)));
label_1d72ac:
    // 0x1d72ac: 0x8eab002c  lw          $t3, 0x2C($s5)
    ctx->pc = 0x1d72acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
label_1d72b0:
    // 0x1d72b0: 0x8eb20040  lw          $s2, 0x40($s5)
    ctx->pc = 0x1d72b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
label_1d72b4:
    // 0x1d72b4: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1d72b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
label_1d72b8:
    // 0x1d72b8: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x1d72b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
label_1d72bc:
    // 0x1d72bc: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x1d72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
label_1d72c0:
    // 0x1d72c0: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x1d72c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
label_1d72c4:
    // 0x1d72c4: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x1d72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_1d72c8:
    // 0x1d72c8: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x1d72c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_1d72cc:
    // 0x1d72cc: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1d72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_1d72d0:
    // 0x1d72d0: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1d72d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_1d72d4:
    // 0x1d72d4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1d72d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_1d72d8:
    // 0x1d72d8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1d72d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_1d72dc:
    // 0x1d72dc: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1d72dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
label_1d72e0:
    // 0x1d72e0: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1d72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_1d72e4:
    // 0x1d72e4: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x1d72e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_1d72e8:
    // 0x1d72e8: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x1d72e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_1d72ec:
    // 0x1d72ec: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x1d72ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
label_1d72f0:
    // 0x1d72f0: 0x83a90088  lb          $t1, 0x88($sp)
    ctx->pc = 0x1d72f0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 136)));
label_1d72f4:
    // 0x1d72f4: 0x92ab0044  lbu         $t3, 0x44($s5)
    ctx->pc = 0x1d72f4u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 68)));
label_1d72f8:
    // 0x1d72f8: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x1d72f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
label_1d72fc:
    // 0x1d72fc: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x1d72fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1d7300:
    // 0x1d7300: 0x8ea70004  lw          $a3, 0x4($s5)
    ctx->pc = 0x1d7300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_1d7304:
    // 0x1d7304: 0xc1ff91c  jal         func_7FE470
label_1d7308:
    if (ctx->pc == 0x1D7308u) {
        ctx->pc = 0x1D7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7304u;
        // 0x1d7308: 0x8eaa000c  lw          $t2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D730Cu;
        goto label_1d730c;
    }
    ctx->pc = 0x1D7304u;
    SET_GPR_U32(ctx, 31, 0x1D730Cu);
    ctx->pc = 0x1D7308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7304u;
    // 0x1d7308: 0x8eaa000c  lw          $t2, 0xC($s5) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7304u, 0x1D730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D730Cu;
label_1d730c:
    // 0x1d730c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d730cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7310:
    // 0x1d7310: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
label_1d7314:
    if (ctx->pc == 0x1D7314u) {
        ctx->pc = 0x1D7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7310u;
        // 0x1d7314: 0x8f82d7f0  lw          $v0, -0x2810($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957040)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7318u;
        goto label_1d7318;
    }
    ctx->pc = 0x1D7310u;
    {
        const bool branch_taken_0x1d7310 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7310u;
        // 0x1d7314: 0x8f82d7f0  lw          $v0, -0x2810($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7310) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D7318u;
label_1d7318:
    // 0x1d7318: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d731c:
    if (ctx->pc == 0x1D731Cu) {
        ctx->pc = 0x1D7320u;
        goto label_1d7320;
    }
    ctx->pc = 0x1D7318u;
    {
        const bool branch_taken_0x1d7318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7318) {
            ctx->pc = 0x1D7330u;
            goto label_1d7330;
        }
    }
    ctx->pc = 0x1D7320u;
label_1d7320:
    // 0x1d7320: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x1d7320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1d7324:
    // 0x1d7324: 0x40f809  jalr        $v0
label_1d7328:
    if (ctx->pc == 0x1D7328u) {
        ctx->pc = 0x1D7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7324u;
        // 0x1d7328: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D732Cu;
        goto label_1d732c;
    }
    ctx->pc = 0x1D7324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D732Cu);
        ctx->pc = 0x1D7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7324u;
        // 0x1d7328: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7324u, 0x1D732Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D732Cu;
label_1d732c:
    // 0x1d732c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d732cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7330:
    // 0x1d7330: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
label_1d7334:
    if (ctx->pc == 0x1D7334u) {
        ctx->pc = 0x1D7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7330u;
        // 0x1d7334: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7338u;
        goto label_1d7338;
    }
    ctx->pc = 0x1D7330u;
    {
        const bool branch_taken_0x1d7330 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7330u;
        // 0x1d7334: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7330) {
            ctx->pc = 0x1D734Cu;
            goto label_1d734c;
        }
    }
    ctx->pc = 0x1D7338u;
label_1d7338:
    // 0x1d7338: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
label_1d733c:
    if (ctx->pc == 0x1D733Cu) {
        ctx->pc = 0x1D733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7338u;
        // 0x1d733c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7340u;
        goto label_1d7340;
    }
    ctx->pc = 0x1D7338u;
    {
        const bool branch_taken_0x1d7338 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7338u;
        // 0x1d733c: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7338) {
            ctx->pc = 0x1D7344u;
            goto label_1d7344;
        }
    }
    ctx->pc = 0x1D7340u;
label_1d7340:
    // 0x1d7340: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1d7340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1d7344:
    // 0x1d7344: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1d7344u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1d7348:
    // 0x1d7348: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1d7348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1d734c:
    // 0x1d734c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1d734cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d7350:
    // 0x1d7350: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1d7350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1d7354:
    // 0x1d7354: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1d7354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1d7358:
    // 0x1d7358: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1d7358u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1d735c:
    // 0x1d735c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1d735cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1d7360:
    // 0x1d7360: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1d7360u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1d7364:
    // 0x1d7364: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1d7364u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1d7368:
    // 0x1d7368: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d7368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1d736c:
    // 0x1d736c: 0x3e00008  jr          $ra
label_1d7370:
    if (ctx->pc == 0x1D7370u) {
        ctx->pc = 0x1D7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D736Cu;
        // 0x1d7370: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7374u;
        goto label_1d7374;
    }
    ctx->pc = 0x1D736Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D736Cu;
        // 0x1d7370: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D736Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7374u;
label_1d7374:
    // 0x1d7374: 0x0  nop
    ctx->pc = 0x1d7374u;
    // NOP
}
