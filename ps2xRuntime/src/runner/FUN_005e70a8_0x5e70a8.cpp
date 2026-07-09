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

// Function: FUN_005e70a8
// Address: 0x5e70a8 - 0x5e72d0
void FUN_005e70a8_0x5e70a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e70a8_0x5e70a8");
#endif

    switch (ctx->pc) {
        case 0x5e70a8u: goto label_5e70a8;
        case 0x5e70acu: goto label_5e70ac;
        case 0x5e70b0u: goto label_5e70b0;
        case 0x5e70b4u: goto label_5e70b4;
        case 0x5e70b8u: goto label_5e70b8;
        case 0x5e70bcu: goto label_5e70bc;
        case 0x5e70c0u: goto label_5e70c0;
        case 0x5e70c4u: goto label_5e70c4;
        case 0x5e70c8u: goto label_5e70c8;
        case 0x5e70ccu: goto label_5e70cc;
        case 0x5e70d0u: goto label_5e70d0;
        case 0x5e70d4u: goto label_5e70d4;
        case 0x5e70d8u: goto label_5e70d8;
        case 0x5e70dcu: goto label_5e70dc;
        case 0x5e70e0u: goto label_5e70e0;
        case 0x5e70e4u: goto label_5e70e4;
        case 0x5e70e8u: goto label_5e70e8;
        case 0x5e70ecu: goto label_5e70ec;
        case 0x5e70f0u: goto label_5e70f0;
        case 0x5e70f4u: goto label_5e70f4;
        case 0x5e70f8u: goto label_5e70f8;
        case 0x5e70fcu: goto label_5e70fc;
        case 0x5e7100u: goto label_5e7100;
        case 0x5e7104u: goto label_5e7104;
        case 0x5e7108u: goto label_5e7108;
        case 0x5e710cu: goto label_5e710c;
        case 0x5e7110u: goto label_5e7110;
        case 0x5e7114u: goto label_5e7114;
        case 0x5e7118u: goto label_5e7118;
        case 0x5e711cu: goto label_5e711c;
        case 0x5e7120u: goto label_5e7120;
        case 0x5e7124u: goto label_5e7124;
        case 0x5e7128u: goto label_5e7128;
        case 0x5e712cu: goto label_5e712c;
        case 0x5e7130u: goto label_5e7130;
        case 0x5e7134u: goto label_5e7134;
        case 0x5e7138u: goto label_5e7138;
        case 0x5e713cu: goto label_5e713c;
        case 0x5e7140u: goto label_5e7140;
        case 0x5e7144u: goto label_5e7144;
        case 0x5e7148u: goto label_5e7148;
        case 0x5e714cu: goto label_5e714c;
        case 0x5e7150u: goto label_5e7150;
        case 0x5e7154u: goto label_5e7154;
        case 0x5e7158u: goto label_5e7158;
        case 0x5e715cu: goto label_5e715c;
        case 0x5e7160u: goto label_5e7160;
        case 0x5e7164u: goto label_5e7164;
        case 0x5e7168u: goto label_5e7168;
        case 0x5e716cu: goto label_5e716c;
        case 0x5e7170u: goto label_5e7170;
        case 0x5e7174u: goto label_5e7174;
        case 0x5e7178u: goto label_5e7178;
        case 0x5e717cu: goto label_5e717c;
        case 0x5e7180u: goto label_5e7180;
        case 0x5e7184u: goto label_5e7184;
        case 0x5e7188u: goto label_5e7188;
        case 0x5e718cu: goto label_5e718c;
        case 0x5e7190u: goto label_5e7190;
        case 0x5e7194u: goto label_5e7194;
        case 0x5e7198u: goto label_5e7198;
        case 0x5e719cu: goto label_5e719c;
        case 0x5e71a0u: goto label_5e71a0;
        case 0x5e71a4u: goto label_5e71a4;
        case 0x5e71a8u: goto label_5e71a8;
        case 0x5e71acu: goto label_5e71ac;
        case 0x5e71b0u: goto label_5e71b0;
        case 0x5e71b4u: goto label_5e71b4;
        case 0x5e71b8u: goto label_5e71b8;
        case 0x5e71bcu: goto label_5e71bc;
        case 0x5e71c0u: goto label_5e71c0;
        case 0x5e71c4u: goto label_5e71c4;
        case 0x5e71c8u: goto label_5e71c8;
        case 0x5e71ccu: goto label_5e71cc;
        case 0x5e71d0u: goto label_5e71d0;
        case 0x5e71d4u: goto label_5e71d4;
        case 0x5e71d8u: goto label_5e71d8;
        case 0x5e71dcu: goto label_5e71dc;
        case 0x5e71e0u: goto label_5e71e0;
        case 0x5e71e4u: goto label_5e71e4;
        case 0x5e71e8u: goto label_5e71e8;
        case 0x5e71ecu: goto label_5e71ec;
        case 0x5e71f0u: goto label_5e71f0;
        case 0x5e71f4u: goto label_5e71f4;
        case 0x5e71f8u: goto label_5e71f8;
        case 0x5e71fcu: goto label_5e71fc;
        case 0x5e7200u: goto label_5e7200;
        case 0x5e7204u: goto label_5e7204;
        case 0x5e7208u: goto label_5e7208;
        case 0x5e720cu: goto label_5e720c;
        case 0x5e7210u: goto label_5e7210;
        case 0x5e7214u: goto label_5e7214;
        case 0x5e7218u: goto label_5e7218;
        case 0x5e721cu: goto label_5e721c;
        case 0x5e7220u: goto label_5e7220;
        case 0x5e7224u: goto label_5e7224;
        case 0x5e7228u: goto label_5e7228;
        case 0x5e722cu: goto label_5e722c;
        case 0x5e7230u: goto label_5e7230;
        case 0x5e7234u: goto label_5e7234;
        case 0x5e7238u: goto label_5e7238;
        case 0x5e723cu: goto label_5e723c;
        case 0x5e7240u: goto label_5e7240;
        case 0x5e7244u: goto label_5e7244;
        case 0x5e7248u: goto label_5e7248;
        case 0x5e724cu: goto label_5e724c;
        case 0x5e7250u: goto label_5e7250;
        case 0x5e7254u: goto label_5e7254;
        case 0x5e7258u: goto label_5e7258;
        case 0x5e725cu: goto label_5e725c;
        case 0x5e7260u: goto label_5e7260;
        case 0x5e7264u: goto label_5e7264;
        case 0x5e7268u: goto label_5e7268;
        case 0x5e726cu: goto label_5e726c;
        case 0x5e7270u: goto label_5e7270;
        case 0x5e7274u: goto label_5e7274;
        case 0x5e7278u: goto label_5e7278;
        case 0x5e727cu: goto label_5e727c;
        case 0x5e7280u: goto label_5e7280;
        case 0x5e7284u: goto label_5e7284;
        case 0x5e7288u: goto label_5e7288;
        case 0x5e728cu: goto label_5e728c;
        case 0x5e7290u: goto label_5e7290;
        case 0x5e7294u: goto label_5e7294;
        case 0x5e7298u: goto label_5e7298;
        case 0x5e729cu: goto label_5e729c;
        case 0x5e72a0u: goto label_5e72a0;
        case 0x5e72a4u: goto label_5e72a4;
        case 0x5e72a8u: goto label_5e72a8;
        case 0x5e72acu: goto label_5e72ac;
        case 0x5e72b0u: goto label_5e72b0;
        case 0x5e72b4u: goto label_5e72b4;
        case 0x5e72b8u: goto label_5e72b8;
        case 0x5e72bcu: goto label_5e72bc;
        case 0x5e72c0u: goto label_5e72c0;
        case 0x5e72c4u: goto label_5e72c4;
        case 0x5e72c8u: goto label_5e72c8;
        case 0x5e72ccu: goto label_5e72cc;
        default: break;
    }

    ctx->pc = 0x5e70a8u;

label_5e70a8:
    // 0x5e70a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e70a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_5e70ac:
    // 0x5e70ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e70acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_5e70b0:
    // 0x5e70b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e70b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_5e70b4:
    // 0x5e70b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e70b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_5e70b8:
    // 0x5e70b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e70b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5e70bc:
    // 0x5e70bc: 0xc1bae0c  jal         func_6EB830
label_5e70c0:
    if (ctx->pc == 0x5E70C0u) {
        ctx->pc = 0x5E70C4u;
        goto label_5e70c4;
    }
    ctx->pc = 0x5E70BCu;
    SET_GPR_U32(ctx, 31, 0x5E70C4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x5E70BCu, 0x5E70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E70C4u;
label_5e70c4:
    // 0x5e70c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5e70c8:
    if (ctx->pc == 0x5E70C8u) {
        ctx->pc = 0x5E70CCu;
        goto label_5e70cc;
    }
    ctx->pc = 0x5E70C4u;
    {
        const bool branch_taken_0x5e70c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e70c4) {
            ctx->pc = 0x5E70D8u;
            goto label_5e70d8;
        }
    }
    ctx->pc = 0x5E70CCu;
label_5e70cc:
    // 0x5e70cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5e70ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5e70d0:
    // 0x5e70d0: 0xc157072  jal         func_55C1C8
label_5e70d4:
    if (ctx->pc == 0x5E70D4u) {
        ctx->pc = 0x5E70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70D0u;
        // 0x5e70d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E70D8u;
        goto label_5e70d8;
    }
    ctx->pc = 0x5E70D0u;
    SET_GPR_U32(ctx, 31, 0x5E70D8u);
    ctx->pc = 0x5E70D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E70D0u;
    // 0x5e70d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5E70D0u, 0x5E70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E70D8u;
label_5e70d8:
    // 0x5e70d8: 0xc124890  jal         func_492240
label_5e70dc:
    if (ctx->pc == 0x5E70DCu) {
        ctx->pc = 0x5E70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70D8u;
        // 0x5e70dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E70E0u;
        goto label_5e70e0;
    }
    ctx->pc = 0x5E70D8u;
    SET_GPR_U32(ctx, 31, 0x5E70E0u);
    ctx->pc = 0x5E70DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E70D8u;
    // 0x5e70dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E70D8u, 0x5E70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E70E0u;
label_5e70e0:
    // 0x5e70e0: 0xc179d2e  jal         func_5E74B8
label_5e70e4:
    if (ctx->pc == 0x5E70E4u) {
        ctx->pc = 0x5E70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70E0u;
        // 0x5e70e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E70E8u;
        goto label_5e70e8;
    }
    ctx->pc = 0x5E70E0u;
    SET_GPR_U32(ctx, 31, 0x5E70E8u);
    ctx->pc = 0x5E70E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E70E0u;
    // 0x5e70e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E74B8u, 0x5E70E0u, 0x5E70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E70E8u;
label_5e70e8:
    // 0x5e70e8: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e70e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e70ec:
    // 0x5e70ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_5e70f0:
    if (ctx->pc == 0x5E70F0u) {
        ctx->pc = 0x5E70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70ECu;
        // 0x5e70f0: 0x3c04005e  lui         $a0, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E70F4u;
        goto label_5e70f4;
    }
    ctx->pc = 0x5E70ECu;
    {
        const bool branch_taken_0x5e70ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70ECu;
        // 0x5e70f0: 0x3c04005e  lui         $a0, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e70ec) {
            ctx->pc = 0x5E70FCu;
            goto label_5e70fc;
        }
    }
    ctx->pc = 0x5E70F4u;
label_5e70f4:
    // 0x5e70f4: 0xc1bae58  jal         func_6EB960
label_5e70f8:
    if (ctx->pc == 0x5E70F8u) {
        ctx->pc = 0x5E70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E70F4u;
        // 0x5e70f8: 0x24846d08  addiu       $a0, $a0, 0x6D08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E70FCu;
        goto label_5e70fc;
    }
    ctx->pc = 0x5E70F4u;
    SET_GPR_U32(ctx, 31, 0x5E70FCu);
    ctx->pc = 0x5E70F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E70F4u;
    // 0x5e70f8: 0x24846d08  addiu       $a0, $a0, 0x6D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x5E70F4u, 0x5E70FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E70FCu;
label_5e70fc:
    // 0x5e70fc: 0xc179afe  jal         func_5E6BF8
label_5e7100:
    if (ctx->pc == 0x5E7100u) {
        ctx->pc = 0x5E7104u;
        goto label_5e7104;
    }
    ctx->pc = 0x5E70FCu;
    SET_GPR_U32(ctx, 31, 0x5E7104u);
    ctx->pc = 0x5E6BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6BF8u, 0x5E70FCu, 0x5E7104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7104u;
label_5e7104:
    // 0x5e7104: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e7104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e7108:
    // 0x5e7108: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
label_5e710c:
    if (ctx->pc == 0x5E710Cu) {
        ctx->pc = 0x5E710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7108u;
        // 0x5e710c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7110u;
        goto label_5e7110;
    }
    ctx->pc = 0x5E7108u;
    {
        const bool branch_taken_0x5e7108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7108u;
        // 0x5e710c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7108) {
            ctx->pc = 0x5E72B8u;
            goto label_5e72b8;
        }
    }
    ctx->pc = 0x5E7110u;
label_5e7110:
    // 0x5e7110: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x5e7110u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_5e7114:
    // 0x5e7114: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x5e7114u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_5e7118:
    // 0x5e7118: 0xc179cb8  jal         func_5E72E0
label_5e711c:
    if (ctx->pc == 0x5E711Cu) {
        ctx->pc = 0x5E711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7118u;
        // 0x5e711c: 0x8c520018  lw          $s2, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7120u;
        goto label_5e7120;
    }
    ctx->pc = 0x5E7118u;
    SET_GPR_U32(ctx, 31, 0x5E7120u);
    ctx->pc = 0x5E711Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7118u;
    // 0x5e711c: 0x8c520018  lw          $s2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E7118u, 0x5E7120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7120u;
label_5e7120:
    // 0x5e7120: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_5e7124:
    if (ctx->pc == 0x5E7124u) {
        ctx->pc = 0x5E7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7120u;
        // 0x5e7124: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7128u;
        goto label_5e7128;
    }
    ctx->pc = 0x5E7120u;
    {
        const bool branch_taken_0x5e7120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7120u;
        // 0x5e7124: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7120) {
            ctx->pc = 0x5E7184u;
            goto label_5e7184;
        }
    }
    ctx->pc = 0x5E7128u;
label_5e7128:
    // 0x5e7128: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_5e712c:
    if (ctx->pc == 0x5E712Cu) {
        ctx->pc = 0x5E712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7128u;
        // 0x5e712c: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7130u;
        goto label_5e7130;
    }
    ctx->pc = 0x5E7128u;
    {
        const bool branch_taken_0x5e7128 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7128u;
        // 0x5e712c: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7128) {
            ctx->pc = 0x5E7138u;
            goto label_5e7138;
        }
    }
    ctx->pc = 0x5E7130u;
label_5e7130:
    // 0x5e7130: 0x10000002  b           . + 4 + (0x2 << 2)
label_5e7134:
    if (ctx->pc == 0x5E7134u) {
        ctx->pc = 0x5E7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7130u;
        // 0x5e7134: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7138u;
        goto label_5e7138;
    }
    ctx->pc = 0x5E7130u;
    {
        const bool branch_taken_0x5e7130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7130u;
        // 0x5e7134: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7130) {
            ctx->pc = 0x5E713Cu;
            goto label_5e713c;
        }
    }
    ctx->pc = 0x5E7138u;
label_5e7138:
    // 0x5e7138: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5e7138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_5e713c:
    // 0x5e713c: 0xc1b67ec  jal         func_6D9FB0
label_5e7140:
    if (ctx->pc == 0x5E7140u) {
        ctx->pc = 0x5E7140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E713Cu;
        // 0x5e7140: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7144u;
        goto label_5e7144;
    }
    ctx->pc = 0x5E713Cu;
    SET_GPR_U32(ctx, 31, 0x5E7144u);
    ctx->pc = 0x5E7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E713Cu;
    // 0x5e7140: 0x528021  addu        $s0, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x5E713Cu, 0x5E7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7144u;
label_5e7144:
    // 0x5e7144: 0x3c065554  lui         $a2, 0x5554
    ctx->pc = 0x5e7144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21844 << 16));
label_5e7148:
    // 0x5e7148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e714c:
    // 0x5e714c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e714cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5e7150:
    // 0x5e7150: 0xc1b61e4  jal         func_6D8790
label_5e7154:
    if (ctx->pc == 0x5E7154u) {
        ctx->pc = 0x5E7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7150u;
        // 0x5e7154: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7158u;
        goto label_5e7158;
    }
    ctx->pc = 0x5E7150u;
    SET_GPR_U32(ctx, 31, 0x5E7158u);
    ctx->pc = 0x5E7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7150u;
    // 0x5e7154: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8790u, 0x5E7150u, 0x5E7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7158u;
label_5e7158:
    // 0x5e7158: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5e7158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_5e715c:
    // 0x5e715c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_5e7160:
    if (ctx->pc == 0x5E7160u) {
        ctx->pc = 0x5E7164u;
        goto label_5e7164;
    }
    ctx->pc = 0x5E715Cu;
    {
        const bool branch_taken_0x5e715c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e715c) {
            ctx->pc = 0x5E7184u;
            goto label_5e7184;
        }
    }
    ctx->pc = 0x5E7164u;
label_5e7164:
    // 0x5e7164: 0xc1b67ec  jal         func_6D9FB0
label_5e7168:
    if (ctx->pc == 0x5E7168u) {
        ctx->pc = 0x5E716Cu;
        goto label_5e716c;
    }
    ctx->pc = 0x5E7164u;
    SET_GPR_U32(ctx, 31, 0x5E716Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x5E7164u, 0x5E716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E716Cu;
label_5e716c:
    // 0x5e716c: 0x3c065554  lui         $a2, 0x5554
    ctx->pc = 0x5e716cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21844 << 16));
label_5e7170:
    // 0x5e7170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e7174:
    // 0x5e7174: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5e7174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5e7178:
    // 0x5e7178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e7178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5e717c:
    // 0x5e717c: 0xc1b6204  jal         func_6D8810
label_5e7180:
    if (ctx->pc == 0x5E7180u) {
        ctx->pc = 0x5E7180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E717Cu;
        // 0x5e7180: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7184u;
        goto label_5e7184;
    }
    ctx->pc = 0x5E717Cu;
    SET_GPR_U32(ctx, 31, 0x5E7184u);
    ctx->pc = 0x5E7180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E717Cu;
    // 0x5e7180: 0x34c65554  ori         $a2, $a2, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8810u, 0x5E717Cu, 0x5E7184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7184u;
label_5e7184:
    // 0x5e7184: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_5e7188:
    if (ctx->pc == 0x5E7188u) {
        ctx->pc = 0x5E7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7184u;
        // 0x5e7188: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E718Cu;
        goto label_5e718c;
    }
    ctx->pc = 0x5E7184u;
    {
        const bool branch_taken_0x5e7184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7184u;
        // 0x5e7188: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7184) {
            ctx->pc = 0x5E7194u;
            goto label_5e7194;
        }
    }
    ctx->pc = 0x5E718Cu;
label_5e718c:
    // 0x5e718c: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
label_5e7190:
    if (ctx->pc == 0x5E7190u) {
        ctx->pc = 0x5E7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E718Cu;
        // 0x5e7190: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7194u;
        goto label_5e7194;
    }
    ctx->pc = 0x5E718Cu;
    {
        const bool branch_taken_0x5e718c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E718Cu;
        // 0x5e7190: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e718c) {
            ctx->pc = 0x5E71A0u;
            goto label_5e71a0;
        }
    }
    ctx->pc = 0x5E7194u;
label_5e7194:
    // 0x5e7194: 0xc1267b0  jal         func_499EC0
label_5e7198:
    if (ctx->pc == 0x5E7198u) {
        ctx->pc = 0x5E7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7194u;
        // 0x5e7198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E719Cu;
        goto label_5e719c;
    }
    ctx->pc = 0x5E7194u;
    SET_GPR_U32(ctx, 31, 0x5E719Cu);
    ctx->pc = 0x5E7198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7194u;
    // 0x5e7198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5E7194u, 0x5E719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E719Cu;
label_5e719c:
    // 0x5e719c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5e71a0:
    // 0x5e71a0: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
label_5e71a4:
    if (ctx->pc == 0x5E71A4u) {
        ctx->pc = 0x5E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71A0u;
        // 0x5e71a4: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E71A8u;
        goto label_5e71a8;
    }
    ctx->pc = 0x5E71A0u;
    {
        const bool branch_taken_0x5e71a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71A0u;
        // 0x5e71a4: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e71a0) {
            ctx->pc = 0x5E71D8u;
            goto label_5e71d8;
        }
    }
    ctx->pc = 0x5E71A8u;
label_5e71a8:
    // 0x5e71a8: 0xc1ba530  jal         func_6E94C0
label_5e71ac:
    if (ctx->pc == 0x5E71ACu) {
        ctx->pc = 0x5E71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71A8u;
        // 0x5e71ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E71B0u;
        goto label_5e71b0;
    }
    ctx->pc = 0x5E71A8u;
    SET_GPR_U32(ctx, 31, 0x5E71B0u);
    ctx->pc = 0x5E71ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E71A8u;
    // 0x5e71ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5E71A8u, 0x5E71B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E71B0u;
label_5e71b0:
    // 0x5e71b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_5e71b4:
    if (ctx->pc == 0x5E71B4u) {
        ctx->pc = 0x5E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71B0u;
        // 0x5e71b4: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E71B8u;
        goto label_5e71b8;
    }
    ctx->pc = 0x5E71B0u;
    {
        const bool branch_taken_0x5e71b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71B0u;
        // 0x5e71b4: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e71b0) {
            ctx->pc = 0x5E71D8u;
            goto label_5e71d8;
        }
    }
    ctx->pc = 0x5E71B8u;
label_5e71b8:
    // 0x5e71b8: 0xc1ba5f4  jal         func_6E97D0
label_5e71bc:
    if (ctx->pc == 0x5E71BCu) {
        ctx->pc = 0x5E71C0u;
        goto label_5e71c0;
    }
    ctx->pc = 0x5E71B8u;
    SET_GPR_U32(ctx, 31, 0x5E71C0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5E71B8u, 0x5E71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E71C0u;
label_5e71c0:
    // 0x5e71c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e71c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e71c4:
    // 0x5e71c4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5e71c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5e71c8:
    // 0x5e71c8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5e71c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5e71cc:
    // 0x5e71cc: 0xc1f939c  jal         func_7E4E70
label_5e71d0:
    if (ctx->pc == 0x5E71D0u) {
        ctx->pc = 0x5E71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71CCu;
        // 0x5e71d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E71D4u;
        goto label_5e71d4;
    }
    ctx->pc = 0x5E71CCu;
    SET_GPR_U32(ctx, 31, 0x5E71D4u);
    ctx->pc = 0x5E71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E71CCu;
    // 0x5e71d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5E71CCu, 0x5E71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E71D4u;
label_5e71d4:
    // 0x5e71d4: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x5e71d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5e71d8:
    // 0x5e71d8: 0xc1ba530  jal         func_6E94C0
label_5e71dc:
    if (ctx->pc == 0x5E71DCu) {
        ctx->pc = 0x5E71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71D8u;
        // 0x5e71dc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E71E0u;
        goto label_5e71e0;
    }
    ctx->pc = 0x5E71D8u;
    SET_GPR_U32(ctx, 31, 0x5E71E0u);
    ctx->pc = 0x5E71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E71D8u;
    // 0x5e71dc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E94C0u, 0x5E71D8u, 0x5E71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E71E0u;
label_5e71e0:
    // 0x5e71e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_5e71e4:
    if (ctx->pc == 0x5E71E4u) {
        ctx->pc = 0x5E71E8u;
        goto label_5e71e8;
    }
    ctx->pc = 0x5E71E0u;
    {
        const bool branch_taken_0x5e71e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e71e0) {
            ctx->pc = 0x5E7204u;
            goto label_5e7204;
        }
    }
    ctx->pc = 0x5E71E8u;
label_5e71e8:
    // 0x5e71e8: 0xc1ba5f4  jal         func_6E97D0
label_5e71ec:
    if (ctx->pc == 0x5E71ECu) {
        ctx->pc = 0x5E71F0u;
        goto label_5e71f0;
    }
    ctx->pc = 0x5E71E8u;
    SET_GPR_U32(ctx, 31, 0x5E71F0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5E71E8u, 0x5E71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E71F0u;
label_5e71f0:
    // 0x5e71f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e71f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5e71f4:
    // 0x5e71f4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x5e71f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_5e71f8:
    // 0x5e71f8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5e71f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5e71fc:
    // 0x5e71fc: 0xc1f939c  jal         func_7E4E70
label_5e7200:
    if (ctx->pc == 0x5E7200u) {
        ctx->pc = 0x5E7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E71FCu;
        // 0x5e7200: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7204u;
        goto label_5e7204;
    }
    ctx->pc = 0x5E71FCu;
    SET_GPR_U32(ctx, 31, 0x5E7204u);
    ctx->pc = 0x5E7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E71FCu;
    // 0x5e7200: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5E71FCu, 0x5E7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7204u;
label_5e7204:
    // 0x5e7204: 0xc179cb8  jal         func_5E72E0
label_5e7208:
    if (ctx->pc == 0x5E7208u) {
        ctx->pc = 0x5E720Cu;
        goto label_5e720c;
    }
    ctx->pc = 0x5E7204u;
    SET_GPR_U32(ctx, 31, 0x5E720Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E7204u, 0x5E720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E720Cu;
label_5e720c:
    // 0x5e720c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5e7210:
    if (ctx->pc == 0x5E7210u) {
        ctx->pc = 0x5E7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E720Cu;
        // 0x5e7210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7214u;
        goto label_5e7214;
    }
    ctx->pc = 0x5E720Cu;
    {
        const bool branch_taken_0x5e720c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E720Cu;
        // 0x5e7210: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e720c) {
            ctx->pc = 0x5E7220u;
            goto label_5e7220;
        }
    }
    ctx->pc = 0x5E7214u;
label_5e7214:
    // 0x5e7214: 0xc179b1a  jal         func_5E6C68
label_5e7218:
    if (ctx->pc == 0x5E7218u) {
        ctx->pc = 0x5E721Cu;
        goto label_5e721c;
    }
    ctx->pc = 0x5E7214u;
    SET_GPR_U32(ctx, 31, 0x5E721Cu);
    ctx->pc = 0x5E6C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6C68u, 0x5E7214u, 0x5E721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E721Cu;
label_5e721c:
    // 0x5e721c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e7220:
    // 0x5e7220: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
label_5e7224:
    if (ctx->pc == 0x5E7224u) {
        ctx->pc = 0x5E7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7220u;
        // 0x5e7224: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7228u;
        goto label_5e7228;
    }
    ctx->pc = 0x5E7220u;
    {
        const bool branch_taken_0x5e7220 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7220u;
        // 0x5e7224: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7220) {
            ctx->pc = 0x5E7268u;
            goto label_5e7268;
        }
    }
    ctx->pc = 0x5E7228u;
label_5e7228:
    // 0x5e7228: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_5e722c:
    if (ctx->pc == 0x5E722Cu) {
        ctx->pc = 0x5E722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7228u;
        // 0x5e722c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7230u;
        goto label_5e7230;
    }
    ctx->pc = 0x5E7228u;
    {
        const bool branch_taken_0x5e7228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7228) {
            ctx->pc = 0x5E722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E7228u;
            // 0x5e722c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E7240u;
            goto label_5e7240;
        }
    }
    ctx->pc = 0x5E7230u;
label_5e7230:
    // 0x5e7230: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_5e7234:
    if (ctx->pc == 0x5E7234u) {
        ctx->pc = 0x5E7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7230u;
        // 0x5e7234: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7238u;
        goto label_5e7238;
    }
    ctx->pc = 0x5E7230u;
    {
        const bool branch_taken_0x5e7230 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7230u;
        // 0x5e7234: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7230) {
            ctx->pc = 0x5E7258u;
            goto label_5e7258;
        }
    }
    ctx->pc = 0x5E7238u;
label_5e7238:
    // 0x5e7238: 0x10000016  b           . + 4 + (0x16 << 2)
label_5e723c:
    if (ctx->pc == 0x5E723Cu) {
        ctx->pc = 0x5E7240u;
        goto label_5e7240;
    }
    ctx->pc = 0x5E7238u;
    {
        const bool branch_taken_0x5e7238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7238) {
            ctx->pc = 0x5E7294u;
            goto label_5e7294;
        }
    }
    ctx->pc = 0x5E7240u;
label_5e7240:
    // 0x5e7240: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
label_5e7244:
    if (ctx->pc == 0x5E7244u) {
        ctx->pc = 0x5E7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7240u;
        // 0x5e7244: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7248u;
        goto label_5e7248;
    }
    ctx->pc = 0x5E7240u;
    {
        const bool branch_taken_0x5e7240 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7240u;
        // 0x5e7244: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7240) {
            ctx->pc = 0x5E7278u;
            goto label_5e7278;
        }
    }
    ctx->pc = 0x5E7248u;
label_5e7248:
    // 0x5e7248: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
label_5e724c:
    if (ctx->pc == 0x5E724Cu) {
        ctx->pc = 0x5E724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7248u;
        // 0x5e724c: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7250u;
        goto label_5e7250;
    }
    ctx->pc = 0x5E7248u;
    {
        const bool branch_taken_0x5e7248 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7248u;
        // 0x5e724c: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7248) {
            ctx->pc = 0x5E7288u;
            goto label_5e7288;
        }
    }
    ctx->pc = 0x5E7250u;
label_5e7250:
    // 0x5e7250: 0x10000010  b           . + 4 + (0x10 << 2)
label_5e7254:
    if (ctx->pc == 0x5E7254u) {
        ctx->pc = 0x5E7258u;
        goto label_5e7258;
    }
    ctx->pc = 0x5E7250u;
    {
        const bool branch_taken_0x5e7250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e7250) {
            ctx->pc = 0x5E7294u;
            goto label_5e7294;
        }
    }
    ctx->pc = 0x5E7258u;
label_5e7258:
    // 0x5e7258: 0xc18ce54  jal         func_633950
label_5e725c:
    if (ctx->pc == 0x5E725Cu) {
        ctx->pc = 0x5E725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7258u;
        // 0x5e725c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7260u;
        goto label_5e7260;
    }
    ctx->pc = 0x5E7258u;
    SET_GPR_U32(ctx, 31, 0x5E7260u);
    ctx->pc = 0x5E725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7258u;
    // 0x5e725c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x5E7258u, 0x5E7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7260u;
label_5e7260:
    // 0x5e7260: 0x1000000c  b           . + 4 + (0xC << 2)
label_5e7264:
    if (ctx->pc == 0x5E7264u) {
        ctx->pc = 0x5E7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7260u;
        // 0x5e7264: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7268u;
        goto label_5e7268;
    }
    ctx->pc = 0x5E7260u;
    {
        const bool branch_taken_0x5e7260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7260u;
        // 0x5e7264: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7260) {
            ctx->pc = 0x5E7294u;
            goto label_5e7294;
        }
    }
    ctx->pc = 0x5E7268u;
label_5e7268:
    // 0x5e7268: 0xc18ce54  jal         func_633950
label_5e726c:
    if (ctx->pc == 0x5E726Cu) {
        ctx->pc = 0x5E726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7268u;
        // 0x5e726c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7270u;
        goto label_5e7270;
    }
    ctx->pc = 0x5E7268u;
    SET_GPR_U32(ctx, 31, 0x5E7270u);
    ctx->pc = 0x5E726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7268u;
    // 0x5e726c: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x5E7268u, 0x5E7270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7270u;
label_5e7270:
    // 0x5e7270: 0x10000008  b           . + 4 + (0x8 << 2)
label_5e7274:
    if (ctx->pc == 0x5E7274u) {
        ctx->pc = 0x5E7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7270u;
        // 0x5e7274: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7278u;
        goto label_5e7278;
    }
    ctx->pc = 0x5E7270u;
    {
        const bool branch_taken_0x5e7270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7270u;
        // 0x5e7274: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7270) {
            ctx->pc = 0x5E7294u;
            goto label_5e7294;
        }
    }
    ctx->pc = 0x5E7278u;
label_5e7278:
    // 0x5e7278: 0xc18ce54  jal         func_633950
label_5e727c:
    if (ctx->pc == 0x5E727Cu) {
        ctx->pc = 0x5E727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7278u;
        // 0x5e727c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7280u;
        goto label_5e7280;
    }
    ctx->pc = 0x5E7278u;
    SET_GPR_U32(ctx, 31, 0x5E7280u);
    ctx->pc = 0x5E727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7278u;
    // 0x5e727c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x5E7278u, 0x5E7280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7280u;
label_5e7280:
    // 0x5e7280: 0x10000004  b           . + 4 + (0x4 << 2)
label_5e7284:
    if (ctx->pc == 0x5E7284u) {
        ctx->pc = 0x5E7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7280u;
        // 0x5e7284: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7288u;
        goto label_5e7288;
    }
    ctx->pc = 0x5E7280u;
    {
        const bool branch_taken_0x5e7280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7280u;
        // 0x5e7284: 0x8f869a30  lw          $a2, -0x65D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7280) {
            ctx->pc = 0x5E7294u;
            goto label_5e7294;
        }
    }
    ctx->pc = 0x5E7288u;
label_5e7288:
    // 0x5e7288: 0xc18ce54  jal         func_633950
label_5e728c:
    if (ctx->pc == 0x5E728Cu) {
        ctx->pc = 0x5E728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7288u;
        // 0x5e728c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E7290u;
        goto label_5e7290;
    }
    ctx->pc = 0x5E7288u;
    SET_GPR_U32(ctx, 31, 0x5E7290u);
    ctx->pc = 0x5E728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7288u;
    // 0x5e728c: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x5E7288u, 0x5E7290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7290u;
label_5e7290:
    // 0x5e7290: 0x8f869a30  lw          $a2, -0x65D0($gp)
    ctx->pc = 0x5e7290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
label_5e7294:
    // 0x5e7294: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5e7298:
    if (ctx->pc == 0x5E7298u) {
        ctx->pc = 0x5E7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7294u;
        // 0x5e7298: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E729Cu;
        goto label_5e729c;
    }
    ctx->pc = 0x5E7294u;
    {
        const bool branch_taken_0x5e7294 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7294u;
        // 0x5e7298: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7294) {
            ctx->pc = 0x5E72B0u;
            goto label_5e72b0;
        }
    }
    ctx->pc = 0x5E729Cu;
label_5e729c:
    // 0x5e729c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x5e729cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_5e72a0:
    // 0x5e72a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5e72a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5e72a4:
    // 0x5e72a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5e72a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5e72a8:
    // 0x5e72a8: 0x60f809  jalr        $v1
label_5e72ac:
    if (ctx->pc == 0x5E72ACu) {
        ctx->pc = 0x5E72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72A8u;
        // 0x5e72ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E72B0u;
        goto label_5e72b0;
    }
    ctx->pc = 0x5E72A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5E72B0u);
        ctx->pc = 0x5E72ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72A8u;
        // 0x5e72ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E72A8u, 0x5E72B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5E72B0u;
label_5e72b0:
    // 0x5e72b0: 0xaf809a30  sw          $zero, -0x65D0($gp)
    ctx->pc = 0x5e72b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941232), GPR_U32(ctx, 0));
label_5e72b4:
    // 0x5e72b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e72b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e72b8:
    // 0x5e72b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e72b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e72bc:
    // 0x5e72bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e72bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e72c0:
    // 0x5e72c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e72c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e72c4:
    // 0x5e72c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e72c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5e72c8:
    // 0x5e72c8: 0x3e00008  jr          $ra
label_5e72cc:
    if (ctx->pc == 0x5E72CCu) {
        ctx->pc = 0x5E72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72C8u;
        // 0x5e72cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5E72D0u;
        goto label_fallthrough_0x5e72c8;
    }
    ctx->pc = 0x5E72C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72C8u;
        // 0x5e72cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E72C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5e72c8:
    ctx->pc = 0x5E72D0u;
}
