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

// Function: FUN_002e70a0
// Address: 0x2e70a0 - 0x2e7320
void FUN_002e70a0_0x2e70a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e70a0_0x2e70a0");
#endif

    switch (ctx->pc) {
        case 0x2e70a0u: goto label_2e70a0;
        case 0x2e70a4u: goto label_2e70a4;
        case 0x2e70a8u: goto label_2e70a8;
        case 0x2e70acu: goto label_2e70ac;
        case 0x2e70b0u: goto label_2e70b0;
        case 0x2e70b4u: goto label_2e70b4;
        case 0x2e70b8u: goto label_2e70b8;
        case 0x2e70bcu: goto label_2e70bc;
        case 0x2e70c0u: goto label_2e70c0;
        case 0x2e70c4u: goto label_2e70c4;
        case 0x2e70c8u: goto label_2e70c8;
        case 0x2e70ccu: goto label_2e70cc;
        case 0x2e70d0u: goto label_2e70d0;
        case 0x2e70d4u: goto label_2e70d4;
        case 0x2e70d8u: goto label_2e70d8;
        case 0x2e70dcu: goto label_2e70dc;
        case 0x2e70e0u: goto label_2e70e0;
        case 0x2e70e4u: goto label_2e70e4;
        case 0x2e70e8u: goto label_2e70e8;
        case 0x2e70ecu: goto label_2e70ec;
        case 0x2e70f0u: goto label_2e70f0;
        case 0x2e70f4u: goto label_2e70f4;
        case 0x2e70f8u: goto label_2e70f8;
        case 0x2e70fcu: goto label_2e70fc;
        case 0x2e7100u: goto label_2e7100;
        case 0x2e7104u: goto label_2e7104;
        case 0x2e7108u: goto label_2e7108;
        case 0x2e710cu: goto label_2e710c;
        case 0x2e7110u: goto label_2e7110;
        case 0x2e7114u: goto label_2e7114;
        case 0x2e7118u: goto label_2e7118;
        case 0x2e711cu: goto label_2e711c;
        case 0x2e7120u: goto label_2e7120;
        case 0x2e7124u: goto label_2e7124;
        case 0x2e7128u: goto label_2e7128;
        case 0x2e712cu: goto label_2e712c;
        case 0x2e7130u: goto label_2e7130;
        case 0x2e7134u: goto label_2e7134;
        case 0x2e7138u: goto label_2e7138;
        case 0x2e713cu: goto label_2e713c;
        case 0x2e7140u: goto label_2e7140;
        case 0x2e7144u: goto label_2e7144;
        case 0x2e7148u: goto label_2e7148;
        case 0x2e714cu: goto label_2e714c;
        case 0x2e7150u: goto label_2e7150;
        case 0x2e7154u: goto label_2e7154;
        case 0x2e7158u: goto label_2e7158;
        case 0x2e715cu: goto label_2e715c;
        case 0x2e7160u: goto label_2e7160;
        case 0x2e7164u: goto label_2e7164;
        case 0x2e7168u: goto label_2e7168;
        case 0x2e716cu: goto label_2e716c;
        case 0x2e7170u: goto label_2e7170;
        case 0x2e7174u: goto label_2e7174;
        case 0x2e7178u: goto label_2e7178;
        case 0x2e717cu: goto label_2e717c;
        case 0x2e7180u: goto label_2e7180;
        case 0x2e7184u: goto label_2e7184;
        case 0x2e7188u: goto label_2e7188;
        case 0x2e718cu: goto label_2e718c;
        case 0x2e7190u: goto label_2e7190;
        case 0x2e7194u: goto label_2e7194;
        case 0x2e7198u: goto label_2e7198;
        case 0x2e719cu: goto label_2e719c;
        case 0x2e71a0u: goto label_2e71a0;
        case 0x2e71a4u: goto label_2e71a4;
        case 0x2e71a8u: goto label_2e71a8;
        case 0x2e71acu: goto label_2e71ac;
        case 0x2e71b0u: goto label_2e71b0;
        case 0x2e71b4u: goto label_2e71b4;
        case 0x2e71b8u: goto label_2e71b8;
        case 0x2e71bcu: goto label_2e71bc;
        case 0x2e71c0u: goto label_2e71c0;
        case 0x2e71c4u: goto label_2e71c4;
        case 0x2e71c8u: goto label_2e71c8;
        case 0x2e71ccu: goto label_2e71cc;
        case 0x2e71d0u: goto label_2e71d0;
        case 0x2e71d4u: goto label_2e71d4;
        case 0x2e71d8u: goto label_2e71d8;
        case 0x2e71dcu: goto label_2e71dc;
        case 0x2e71e0u: goto label_2e71e0;
        case 0x2e71e4u: goto label_2e71e4;
        case 0x2e71e8u: goto label_2e71e8;
        case 0x2e71ecu: goto label_2e71ec;
        case 0x2e71f0u: goto label_2e71f0;
        case 0x2e71f4u: goto label_2e71f4;
        case 0x2e71f8u: goto label_2e71f8;
        case 0x2e71fcu: goto label_2e71fc;
        case 0x2e7200u: goto label_2e7200;
        case 0x2e7204u: goto label_2e7204;
        case 0x2e7208u: goto label_2e7208;
        case 0x2e720cu: goto label_2e720c;
        case 0x2e7210u: goto label_2e7210;
        case 0x2e7214u: goto label_2e7214;
        case 0x2e7218u: goto label_2e7218;
        case 0x2e721cu: goto label_2e721c;
        case 0x2e7220u: goto label_2e7220;
        case 0x2e7224u: goto label_2e7224;
        case 0x2e7228u: goto label_2e7228;
        case 0x2e722cu: goto label_2e722c;
        case 0x2e7230u: goto label_2e7230;
        case 0x2e7234u: goto label_2e7234;
        case 0x2e7238u: goto label_2e7238;
        case 0x2e723cu: goto label_2e723c;
        case 0x2e7240u: goto label_2e7240;
        case 0x2e7244u: goto label_2e7244;
        case 0x2e7248u: goto label_2e7248;
        case 0x2e724cu: goto label_2e724c;
        case 0x2e7250u: goto label_2e7250;
        case 0x2e7254u: goto label_2e7254;
        case 0x2e7258u: goto label_2e7258;
        case 0x2e725cu: goto label_2e725c;
        case 0x2e7260u: goto label_2e7260;
        case 0x2e7264u: goto label_2e7264;
        case 0x2e7268u: goto label_2e7268;
        case 0x2e726cu: goto label_2e726c;
        case 0x2e7270u: goto label_2e7270;
        case 0x2e7274u: goto label_2e7274;
        case 0x2e7278u: goto label_2e7278;
        case 0x2e727cu: goto label_2e727c;
        case 0x2e7280u: goto label_2e7280;
        case 0x2e7284u: goto label_2e7284;
        case 0x2e7288u: goto label_2e7288;
        case 0x2e728cu: goto label_2e728c;
        case 0x2e7290u: goto label_2e7290;
        case 0x2e7294u: goto label_2e7294;
        case 0x2e7298u: goto label_2e7298;
        case 0x2e729cu: goto label_2e729c;
        case 0x2e72a0u: goto label_2e72a0;
        case 0x2e72a4u: goto label_2e72a4;
        case 0x2e72a8u: goto label_2e72a8;
        case 0x2e72acu: goto label_2e72ac;
        case 0x2e72b0u: goto label_2e72b0;
        case 0x2e72b4u: goto label_2e72b4;
        case 0x2e72b8u: goto label_2e72b8;
        case 0x2e72bcu: goto label_2e72bc;
        case 0x2e72c0u: goto label_2e72c0;
        case 0x2e72c4u: goto label_2e72c4;
        case 0x2e72c8u: goto label_2e72c8;
        case 0x2e72ccu: goto label_2e72cc;
        case 0x2e72d0u: goto label_2e72d0;
        case 0x2e72d4u: goto label_2e72d4;
        case 0x2e72d8u: goto label_2e72d8;
        case 0x2e72dcu: goto label_2e72dc;
        case 0x2e72e0u: goto label_2e72e0;
        case 0x2e72e4u: goto label_2e72e4;
        case 0x2e72e8u: goto label_2e72e8;
        case 0x2e72ecu: goto label_2e72ec;
        case 0x2e72f0u: goto label_2e72f0;
        case 0x2e72f4u: goto label_2e72f4;
        case 0x2e72f8u: goto label_2e72f8;
        case 0x2e72fcu: goto label_2e72fc;
        case 0x2e7300u: goto label_2e7300;
        case 0x2e7304u: goto label_2e7304;
        case 0x2e7308u: goto label_2e7308;
        case 0x2e730cu: goto label_2e730c;
        case 0x2e7310u: goto label_2e7310;
        case 0x2e7314u: goto label_2e7314;
        case 0x2e7318u: goto label_2e7318;
        case 0x2e731cu: goto label_2e731c;
        default: break;
    }

    ctx->pc = 0x2e70a0u;

label_2e70a0:
    // 0x2e70a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e70a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e70a4:
    // 0x2e70a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e70a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e70a8:
    // 0x2e70a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e70a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e70ac:
    // 0x2e70ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e70acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e70b0:
    // 0x2e70b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e70b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e70b4:
    // 0x2e70b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e70b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e70b8:
    // 0x2e70b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e70b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e70bc:
    // 0x2e70bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e70bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e70c0:
    // 0x2e70c0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e70c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e70c4:
    // 0x2e70c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e70c8:
    // 0x2e70c8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e70c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e70cc:
    // 0x2e70cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e70ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e70d0:
    // 0x2e70d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e70d4:
    // 0x2e70d4: 0xc0b609c  jal         func_2D8270
label_2e70d8:
    if (ctx->pc == 0x2E70D8u) {
        ctx->pc = 0x2E70D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70D4u;
        // 0x2e70d8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70DCu;
        goto label_2e70dc;
    }
    ctx->pc = 0x2E70D4u;
    SET_GPR_U32(ctx, 31, 0x2E70DCu);
    ctx->pc = 0x2E70D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E70D4u;
    // 0x2e70d8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E70D4u, 0x2E70DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E70DCu;
label_2e70dc:
    // 0x2e70dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e70dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e70e0:
    // 0x2e70e0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e70e4:
    if (ctx->pc == 0x2E70E4u) {
        ctx->pc = 0x2E70E8u;
        goto label_2e70e8;
    }
    ctx->pc = 0x2E70E0u;
    {
        const bool branch_taken_0x2e70e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e70e0) {
            ctx->pc = 0x2E70FCu;
            goto label_2e70fc;
        }
    }
    ctx->pc = 0x2E70E8u;
label_2e70e8:
    // 0x2e70e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e70ec:
    // 0x2e70ec: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e70ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e70f0:
    // 0x2e70f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e70f4:
    if (ctx->pc == 0x2E70F4u) {
        ctx->pc = 0x2E70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70F0u;
        // 0x2e70f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E70F8u;
        goto label_2e70f8;
    }
    ctx->pc = 0x2E70F0u;
    {
        const bool branch_taken_0x2e70f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E70F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70F0u;
        // 0x2e70f4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e70f0) {
            ctx->pc = 0x2E70FCu;
            goto label_2e70fc;
        }
    }
    ctx->pc = 0x2E70F8u;
label_2e70f8:
    // 0x2e70f8: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2e70f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e70fc:
    // 0x2e70fc: 0x56200067  bnel        $s1, $zero, . + 4 + (0x67 << 2)
label_2e7100:
    if (ctx->pc == 0x2E7100u) {
        ctx->pc = 0x2E7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E70FCu;
        // 0x2e7100: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7104u;
        goto label_2e7104;
    }
    ctx->pc = 0x2E70FCu;
    {
        const bool branch_taken_0x2e70fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e70fc) {
            ctx->pc = 0x2E7100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E70FCu;
            // 0x2e7100: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E729Cu;
            goto label_2e729c;
        }
    }
    ctx->pc = 0x2E7104u;
label_2e7104:
    // 0x2e7104: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e7104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7108:
    // 0x2e7108: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e7108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e710c:
    // 0x2e710c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e7110:
    // 0x2e7110: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2e7114:
    if (ctx->pc == 0x2E7114u) {
        ctx->pc = 0x2E7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7110u;
        // 0x2e7114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7118u;
        goto label_2e7118;
    }
    ctx->pc = 0x2E7110u;
    {
        const bool branch_taken_0x2e7110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E7114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7110u;
        // 0x2e7114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7110) {
            ctx->pc = 0x2E7120u;
            goto label_2e7120;
        }
    }
    ctx->pc = 0x2E7118u;
label_2e7118:
    // 0x2e7118: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e7118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e711c:
    // 0x2e711c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e711cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e7120:
    // 0x2e7120: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
label_2e7124:
    if (ctx->pc == 0x2E7124u) {
        ctx->pc = 0x2E7128u;
        goto label_2e7128;
    }
    ctx->pc = 0x2E7120u;
    {
        const bool branch_taken_0x2e7120 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7120) {
            ctx->pc = 0x2E71DCu;
            goto label_2e71dc;
        }
    }
    ctx->pc = 0x2E7128u;
label_2e7128:
    // 0x2e7128: 0xc0c5b7a  jal         func_316DE8
label_2e712c:
    if (ctx->pc == 0x2E712Cu) {
        ctx->pc = 0x2E712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7128u;
        // 0x2e712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7130u;
        goto label_2e7130;
    }
    ctx->pc = 0x2E7128u;
    SET_GPR_U32(ctx, 31, 0x2E7130u);
    ctx->pc = 0x2E712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7128u;
    // 0x2e712c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E7128u, 0x2E7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7130u;
label_2e7130:
    // 0x2e7130: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e7130u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e7134:
    // 0x2e7134: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e7134u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e7138:
    // 0x2e7138: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e713c:
    if (ctx->pc == 0x2E713Cu) {
        ctx->pc = 0x2E713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7138u;
        // 0x2e713c: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7140u;
        goto label_2e7140;
    }
    ctx->pc = 0x2E7138u;
    {
        const bool branch_taken_0x2e7138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7138u;
        // 0x2e713c: 0x2453ffff  addiu       $s3, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7138) {
            ctx->pc = 0x2E71A8u;
            goto label_2e71a8;
        }
    }
    ctx->pc = 0x2E7140u;
label_2e7140:
    // 0x2e7140: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e7140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7144:
    // 0x2e7144: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e7144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e7148:
    // 0x2e7148: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e7148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e714c:
    // 0x2e714c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e714cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e7150:
    // 0x2e7150: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e7150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e7154:
    // 0x2e7154: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e7154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e7158:
    // 0x2e7158: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e7158u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e715c:
    // 0x2e715c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e715cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e7160:
    // 0x2e7160: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e7160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7164:
    // 0x2e7164: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e7164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e7168:
    // 0x2e7168: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e7168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e716c:
    // 0x2e716c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e7170:
    if (ctx->pc == 0x2E7170u) {
        ctx->pc = 0x2E7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E716Cu;
        // 0x2e7170: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7174u;
        goto label_2e7174;
    }
    ctx->pc = 0x2E716Cu;
    {
        const bool branch_taken_0x2e716c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e716c) {
            ctx->pc = 0x2E7170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E716Cu;
            // 0x2e7170: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7188u;
            goto label_2e7188;
        }
    }
    ctx->pc = 0x2E7174u;
label_2e7174:
    // 0x2e7174: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e7174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e7178:
    // 0x2e7178: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e7178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e717c:
    // 0x2e717c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e717cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e7180:
    // 0x2e7180: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e7184:
    if (ctx->pc == 0x2E7184u) {
        ctx->pc = 0x2E7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7180u;
        // 0x2e7184: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7188u;
        goto label_2e7188;
    }
    ctx->pc = 0x2E7180u;
    {
        const bool branch_taken_0x2e7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7180u;
        // 0x2e7184: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7180) {
            ctx->pc = 0x2E719Cu;
            goto label_2e719c;
        }
    }
    ctx->pc = 0x2E7188u;
label_2e7188:
    // 0x2e7188: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e7188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e718c:
    // 0x2e718c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e718cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e7190:
    // 0x2e7190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e7190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e7194:
    // 0x2e7194: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e7194u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e7198:
    // 0x2e7198: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e7198u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e719c:
    // 0x2e719c: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e719cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e71a0:
    // 0x2e71a0: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2e71a4:
    if (ctx->pc == 0x2E71A4u) {
        ctx->pc = 0x2E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71A0u;
        // 0x2e71a4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71A8u;
        goto label_2e71a8;
    }
    ctx->pc = 0x2E71A0u;
    {
        const bool branch_taken_0x2e71a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71A0u;
        // 0x2e71a4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71a0) {
            ctx->pc = 0x2E7298u;
            goto label_2e7298;
        }
    }
    ctx->pc = 0x2E71A8u;
label_2e71a8:
    // 0x2e71a8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e71a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e71ac:
    // 0x2e71ac: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e71acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e71b0:
    // 0x2e71b0: 0x40f809  jalr        $v0
label_2e71b4:
    if (ctx->pc == 0x2E71B4u) {
        ctx->pc = 0x2E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71B0u;
        // 0x2e71b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71B8u;
        goto label_2e71b8;
    }
    ctx->pc = 0x2E71B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E71B8u);
        ctx->pc = 0x2E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71B0u;
        // 0x2e71b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E71B0u, 0x2E71B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E71B8u;
label_2e71b8:
    // 0x2e71b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e71b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e71bc:
    // 0x2e71bc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e71bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e71c0:
    // 0x2e71c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e71c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e71c4:
    // 0x2e71c4: 0xc0ca318  jal         func_328C60
label_2e71c8:
    if (ctx->pc == 0x2E71C8u) {
        ctx->pc = 0x2E71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71C4u;
        // 0x2e71c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71CCu;
        goto label_2e71cc;
    }
    ctx->pc = 0x2E71C4u;
    SET_GPR_U32(ctx, 31, 0x2E71CCu);
    ctx->pc = 0x2E71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71C4u;
    // 0x2e71c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E71C4u, 0x2E71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71CCu;
label_2e71cc:
    // 0x2e71cc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e71d0:
    // 0x2e71d0: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e71d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e71d4:
    // 0x2e71d4: 0x1000002f  b           . + 4 + (0x2F << 2)
label_2e71d8:
    if (ctx->pc == 0x2E71D8u) {
        ctx->pc = 0x2E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71D4u;
        // 0x2e71d8: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71DCu;
        goto label_2e71dc;
    }
    ctx->pc = 0x2E71D4u;
    {
        const bool branch_taken_0x2e71d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71D4u;
        // 0x2e71d8: 0x24637e98  addiu       $v1, $v1, 0x7E98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71d4) {
            ctx->pc = 0x2E7294u;
            goto label_2e7294;
        }
    }
    ctx->pc = 0x2E71DCu;
label_2e71dc:
    // 0x2e71dc: 0xc0c5bba  jal         func_316EE8
label_2e71e0:
    if (ctx->pc == 0x2E71E0u) {
        ctx->pc = 0x2E71E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71DCu;
        // 0x2e71e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71E4u;
        goto label_2e71e4;
    }
    ctx->pc = 0x2E71DCu;
    SET_GPR_U32(ctx, 31, 0x2E71E4u);
    ctx->pc = 0x2E71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E71DCu;
    // 0x2e71e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E71DCu, 0x2E71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E71E4u;
label_2e71e4:
    // 0x2e71e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e71e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e71e8:
    // 0x2e71e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2e71e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2e71ec:
    // 0x2e71ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2e71ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2e71f0:
    // 0x2e71f0: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e71f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e71f4:
    // 0x2e71f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e71f8:
    if (ctx->pc == 0x2E71F8u) {
        ctx->pc = 0x2E71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71F4u;
        // 0x2e71f8: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E71FCu;
        goto label_2e71fc;
    }
    ctx->pc = 0x2E71F4u;
    {
        const bool branch_taken_0x2e71f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E71F4u;
        // 0x2e71f8: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e71f4) {
            ctx->pc = 0x2E7264u;
            goto label_2e7264;
        }
    }
    ctx->pc = 0x2E71FCu;
label_2e71fc:
    // 0x2e71fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e71fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e7200:
    // 0x2e7200: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e7200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e7204:
    // 0x2e7204: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e7204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e7208:
    // 0x2e7208: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e7208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e720c:
    // 0x2e720c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e720cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e7210:
    // 0x2e7210: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e7210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e7214:
    // 0x2e7214: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e7214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e7218:
    // 0x2e7218: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e7218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e721c:
    // 0x2e721c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e721cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e7220:
    // 0x2e7220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e7220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e7224:
    // 0x2e7224: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e7224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e7228:
    // 0x2e7228: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e722c:
    if (ctx->pc == 0x2E722Cu) {
        ctx->pc = 0x2E722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7228u;
        // 0x2e722c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7230u;
        goto label_2e7230;
    }
    ctx->pc = 0x2E7228u;
    {
        const bool branch_taken_0x2e7228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e7228) {
            ctx->pc = 0x2E722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7228u;
            // 0x2e722c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7244u;
            goto label_2e7244;
        }
    }
    ctx->pc = 0x2E7230u;
label_2e7230:
    // 0x2e7230: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e7230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e7234:
    // 0x2e7234: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e7234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e7238:
    // 0x2e7238: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e7238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e723c:
    // 0x2e723c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e7240:
    if (ctx->pc == 0x2E7240u) {
        ctx->pc = 0x2E7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E723Cu;
        // 0x2e7240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7244u;
        goto label_2e7244;
    }
    ctx->pc = 0x2E723Cu;
    {
        const bool branch_taken_0x2e723c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E723Cu;
        // 0x2e7240: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e723c) {
            ctx->pc = 0x2E7258u;
            goto label_2e7258;
        }
    }
    ctx->pc = 0x2E7244u;
label_2e7244:
    // 0x2e7244: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e7244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e7248:
    // 0x2e7248: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e7248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e724c:
    // 0x2e724c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e724cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e7250:
    // 0x2e7250: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e7250u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e7254:
    // 0x2e7254: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e7254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e7258:
    // 0x2e7258: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e7258u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e725c:
    // 0x2e725c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e7260:
    if (ctx->pc == 0x2E7260u) {
        ctx->pc = 0x2E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E725Cu;
        // 0x2e7260: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7264u;
        goto label_2e7264;
    }
    ctx->pc = 0x2E725Cu;
    {
        const bool branch_taken_0x2e725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E725Cu;
        // 0x2e7260: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e725c) {
            ctx->pc = 0x2E7298u;
            goto label_2e7298;
        }
    }
    ctx->pc = 0x2E7264u;
label_2e7264:
    // 0x2e7264: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e7264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e7268:
    // 0x2e7268: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e7268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e726c:
    // 0x2e726c: 0x40f809  jalr        $v0
label_2e7270:
    if (ctx->pc == 0x2E7270u) {
        ctx->pc = 0x2E7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E726Cu;
        // 0x2e7270: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7274u;
        goto label_2e7274;
    }
    ctx->pc = 0x2E726Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E7274u);
        ctx->pc = 0x2E7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E726Cu;
        // 0x2e7270: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E726Cu, 0x2E7274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7274u;
label_2e7274:
    // 0x2e7274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e7274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e7278:
    // 0x2e7278: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e7278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e727c:
    // 0x2e727c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e727cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e7280:
    // 0x2e7280: 0xc0ca318  jal         func_328C60
label_2e7284:
    if (ctx->pc == 0x2E7284u) {
        ctx->pc = 0x2E7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7280u;
        // 0x2e7284: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7288u;
        goto label_2e7288;
    }
    ctx->pc = 0x2E7280u;
    SET_GPR_U32(ctx, 31, 0x2E7288u);
    ctx->pc = 0x2E7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7280u;
    // 0x2e7284: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E7280u, 0x2E7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7288u;
label_2e7288:
    // 0x2e7288: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e7288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e728c:
    // 0x2e728c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e728cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e7290:
    // 0x2e7290: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e7290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e7294:
    // 0x2e7294: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e7294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e7298:
    // 0x2e7298: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e7298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e729c:
    // 0x2e729c: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e72a0:
    if (ctx->pc == 0x2E72A0u) {
        ctx->pc = 0x2E72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E729Cu;
        // 0x2e72a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E72A4u;
        goto label_2e72a4;
    }
    ctx->pc = 0x2E729Cu;
    {
        const bool branch_taken_0x2e729c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E729Cu;
        // 0x2e72a0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e729c) {
            ctx->pc = 0x2E72D0u;
            goto label_2e72d0;
        }
    }
    ctx->pc = 0x2E72A4u;
label_2e72a4:
    // 0x2e72a4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e72a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e72a8:
    // 0x2e72a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e72ac:
    // 0x2e72ac: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e72acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e72b0:
    // 0x2e72b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e72b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e72b4:
    // 0x2e72b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e72b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e72b8:
    // 0x2e72b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e72b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e72bc:
    // 0x2e72bc: 0xa0f809  jalr        $a1
label_2e72c0:
    if (ctx->pc == 0x2E72C0u) {
        ctx->pc = 0x2E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72BCu;
        // 0x2e72c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E72C4u;
        goto label_2e72c4;
    }
    ctx->pc = 0x2E72BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E72C4u);
        ctx->pc = 0x2E72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72BCu;
        // 0x2e72c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E72BCu, 0x2E72C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E72C4u;
label_2e72c4:
    // 0x2e72c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e72c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e72c8:
    // 0x2e72c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e72cc:
    // 0x2e72cc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e72ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e72d0:
    // 0x2e72d0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e72d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e72d4:
    // 0x2e72d4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e72d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e72d8:
    // 0x2e72d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e72d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e72dc:
    // 0x2e72dc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e72dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e72e0:
    // 0x2e72e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e72e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e72e4:
    // 0x2e72e4: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e72e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e72e8:
    // 0x2e72e8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e72e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e72ec:
    // 0x2e72ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e72ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e72f0:
    // 0x2e72f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e72f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e72f4:
    // 0x2e72f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e72f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e72f8:
    // 0x2e72f8: 0x60f809  jalr        $v1
label_2e72fc:
    if (ctx->pc == 0x2E72FCu) {
        ctx->pc = 0x2E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72F8u;
        // 0x2e72fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7300u;
        goto label_2e7300;
    }
    ctx->pc = 0x2E72F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E7300u);
        ctx->pc = 0x2E72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E72F8u;
        // 0x2e72fc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E72F8u, 0x2E7300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E7300u;
label_2e7300:
    // 0x2e7300: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e7300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e7304:
    // 0x2e7304: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e7304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e7308:
    // 0x2e7308: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e7308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e730c:
    // 0x2e730c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e730cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7310:
    // 0x2e7310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e7310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e7314:
    // 0x2e7314: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e7314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e7318:
    // 0x2e7318: 0x3e00008  jr          $ra
label_2e731c:
    if (ctx->pc == 0x2E731Cu) {
        ctx->pc = 0x2E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7318u;
        // 0x2e731c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E7320u;
        goto label_fallthrough_0x2e7318;
    }
    ctx->pc = 0x2E7318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7318u;
        // 0x2e731c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e7318:
    ctx->pc = 0x2E7320u;
}
