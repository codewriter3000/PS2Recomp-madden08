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

// Function: FUN_0035d0f8
// Address: 0x35d0f8 - 0x35d300
void FUN_0035d0f8_0x35d0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035d0f8_0x35d0f8");
#endif

    switch (ctx->pc) {
        case 0x35d0f8u: goto label_35d0f8;
        case 0x35d0fcu: goto label_35d0fc;
        case 0x35d100u: goto label_35d100;
        case 0x35d104u: goto label_35d104;
        case 0x35d108u: goto label_35d108;
        case 0x35d10cu: goto label_35d10c;
        case 0x35d110u: goto label_35d110;
        case 0x35d114u: goto label_35d114;
        case 0x35d118u: goto label_35d118;
        case 0x35d11cu: goto label_35d11c;
        case 0x35d120u: goto label_35d120;
        case 0x35d124u: goto label_35d124;
        case 0x35d128u: goto label_35d128;
        case 0x35d12cu: goto label_35d12c;
        case 0x35d130u: goto label_35d130;
        case 0x35d134u: goto label_35d134;
        case 0x35d138u: goto label_35d138;
        case 0x35d13cu: goto label_35d13c;
        case 0x35d140u: goto label_35d140;
        case 0x35d144u: goto label_35d144;
        case 0x35d148u: goto label_35d148;
        case 0x35d14cu: goto label_35d14c;
        case 0x35d150u: goto label_35d150;
        case 0x35d154u: goto label_35d154;
        case 0x35d158u: goto label_35d158;
        case 0x35d15cu: goto label_35d15c;
        case 0x35d160u: goto label_35d160;
        case 0x35d164u: goto label_35d164;
        case 0x35d168u: goto label_35d168;
        case 0x35d16cu: goto label_35d16c;
        case 0x35d170u: goto label_35d170;
        case 0x35d174u: goto label_35d174;
        case 0x35d178u: goto label_35d178;
        case 0x35d17cu: goto label_35d17c;
        case 0x35d180u: goto label_35d180;
        case 0x35d184u: goto label_35d184;
        case 0x35d188u: goto label_35d188;
        case 0x35d18cu: goto label_35d18c;
        case 0x35d190u: goto label_35d190;
        case 0x35d194u: goto label_35d194;
        case 0x35d198u: goto label_35d198;
        case 0x35d19cu: goto label_35d19c;
        case 0x35d1a0u: goto label_35d1a0;
        case 0x35d1a4u: goto label_35d1a4;
        case 0x35d1a8u: goto label_35d1a8;
        case 0x35d1acu: goto label_35d1ac;
        case 0x35d1b0u: goto label_35d1b0;
        case 0x35d1b4u: goto label_35d1b4;
        case 0x35d1b8u: goto label_35d1b8;
        case 0x35d1bcu: goto label_35d1bc;
        case 0x35d1c0u: goto label_35d1c0;
        case 0x35d1c4u: goto label_35d1c4;
        case 0x35d1c8u: goto label_35d1c8;
        case 0x35d1ccu: goto label_35d1cc;
        case 0x35d1d0u: goto label_35d1d0;
        case 0x35d1d4u: goto label_35d1d4;
        case 0x35d1d8u: goto label_35d1d8;
        case 0x35d1dcu: goto label_35d1dc;
        case 0x35d1e0u: goto label_35d1e0;
        case 0x35d1e4u: goto label_35d1e4;
        case 0x35d1e8u: goto label_35d1e8;
        case 0x35d1ecu: goto label_35d1ec;
        case 0x35d1f0u: goto label_35d1f0;
        case 0x35d1f4u: goto label_35d1f4;
        case 0x35d1f8u: goto label_35d1f8;
        case 0x35d1fcu: goto label_35d1fc;
        case 0x35d200u: goto label_35d200;
        case 0x35d204u: goto label_35d204;
        case 0x35d208u: goto label_35d208;
        case 0x35d20cu: goto label_35d20c;
        case 0x35d210u: goto label_35d210;
        case 0x35d214u: goto label_35d214;
        case 0x35d218u: goto label_35d218;
        case 0x35d21cu: goto label_35d21c;
        case 0x35d220u: goto label_35d220;
        case 0x35d224u: goto label_35d224;
        case 0x35d228u: goto label_35d228;
        case 0x35d22cu: goto label_35d22c;
        case 0x35d230u: goto label_35d230;
        case 0x35d234u: goto label_35d234;
        case 0x35d238u: goto label_35d238;
        case 0x35d23cu: goto label_35d23c;
        case 0x35d240u: goto label_35d240;
        case 0x35d244u: goto label_35d244;
        case 0x35d248u: goto label_35d248;
        case 0x35d24cu: goto label_35d24c;
        case 0x35d250u: goto label_35d250;
        case 0x35d254u: goto label_35d254;
        case 0x35d258u: goto label_35d258;
        case 0x35d25cu: goto label_35d25c;
        case 0x35d260u: goto label_35d260;
        case 0x35d264u: goto label_35d264;
        case 0x35d268u: goto label_35d268;
        case 0x35d26cu: goto label_35d26c;
        case 0x35d270u: goto label_35d270;
        case 0x35d274u: goto label_35d274;
        case 0x35d278u: goto label_35d278;
        case 0x35d27cu: goto label_35d27c;
        case 0x35d280u: goto label_35d280;
        case 0x35d284u: goto label_35d284;
        case 0x35d288u: goto label_35d288;
        case 0x35d28cu: goto label_35d28c;
        case 0x35d290u: goto label_35d290;
        case 0x35d294u: goto label_35d294;
        case 0x35d298u: goto label_35d298;
        case 0x35d29cu: goto label_35d29c;
        case 0x35d2a0u: goto label_35d2a0;
        case 0x35d2a4u: goto label_35d2a4;
        case 0x35d2a8u: goto label_35d2a8;
        case 0x35d2acu: goto label_35d2ac;
        case 0x35d2b0u: goto label_35d2b0;
        case 0x35d2b4u: goto label_35d2b4;
        case 0x35d2b8u: goto label_35d2b8;
        case 0x35d2bcu: goto label_35d2bc;
        case 0x35d2c0u: goto label_35d2c0;
        case 0x35d2c4u: goto label_35d2c4;
        case 0x35d2c8u: goto label_35d2c8;
        case 0x35d2ccu: goto label_35d2cc;
        case 0x35d2d0u: goto label_35d2d0;
        case 0x35d2d4u: goto label_35d2d4;
        case 0x35d2d8u: goto label_35d2d8;
        case 0x35d2dcu: goto label_35d2dc;
        case 0x35d2e0u: goto label_35d2e0;
        case 0x35d2e4u: goto label_35d2e4;
        case 0x35d2e8u: goto label_35d2e8;
        case 0x35d2ecu: goto label_35d2ec;
        case 0x35d2f0u: goto label_35d2f0;
        case 0x35d2f4u: goto label_35d2f4;
        case 0x35d2f8u: goto label_35d2f8;
        case 0x35d2fcu: goto label_35d2fc;
        default: break;
    }

    ctx->pc = 0x35d0f8u;

label_35d0f8:
    // 0x35d0f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x35d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_35d0fc:
    // 0x35d0fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x35d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_35d100:
    // 0x35d100: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x35d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_35d104:
    // 0x35d104: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35d104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35d108:
    // 0x35d108: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x35d108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_35d10c:
    // 0x35d10c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35d10cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35d110:
    // 0x35d110: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x35d110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_35d114:
    // 0x35d114: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x35d114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_35d118:
    // 0x35d118: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x35d118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_35d11c:
    // 0x35d11c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x35d11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_35d120:
    // 0x35d120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d124:
    // 0x35d124: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d128:
    // 0x35d128: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x35d128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_35d12c:
    // 0x35d12c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x35d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_35d130:
    // 0x35d130: 0x40f809  jalr        $v0
label_35d134:
    if (ctx->pc == 0x35D134u) {
        ctx->pc = 0x35D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D130u;
        // 0x35d134: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D138u;
        goto label_35d138;
    }
    ctx->pc = 0x35D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D138u);
        ctx->pc = 0x35D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D130u;
        // 0x35d134: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D130u, 0x35D138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D138u;
label_35d138:
    // 0x35d138: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
label_35d13c:
    if (ctx->pc == 0x35D13Cu) {
        ctx->pc = 0x35D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D138u;
        // 0x35d13c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D140u;
        goto label_35d140;
    }
    ctx->pc = 0x35D138u;
    {
        const bool branch_taken_0x35d138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35d138) {
            ctx->pc = 0x35D13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D138u;
            // 0x35d13c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D2DCu;
            goto label_35d2dc;
        }
    }
    ctx->pc = 0x35D140u;
label_35d140:
    // 0x35d140: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d144:
    // 0x35d144: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d148:
    // 0x35d148: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35d148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d14c:
    // 0x35d14c: 0x40f809  jalr        $v0
label_35d150:
    if (ctx->pc == 0x35D150u) {
        ctx->pc = 0x35D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D14Cu;
        // 0x35d150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D154u;
        goto label_35d154;
    }
    ctx->pc = 0x35D14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D154u);
        ctx->pc = 0x35D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D14Cu;
        // 0x35d150: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D14Cu, 0x35D154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D154u;
label_35d154:
    // 0x35d154: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x35d154u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d158:
    // 0x35d158: 0xc0d70f2  jal         func_35C3C8
label_35d15c:
    if (ctx->pc == 0x35D15Cu) {
        ctx->pc = 0x35D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D158u;
        // 0x35d15c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D160u;
        goto label_35d160;
    }
    ctx->pc = 0x35D158u;
    SET_GPR_U32(ctx, 31, 0x35D160u);
    ctx->pc = 0x35D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D158u;
    // 0x35d15c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C3C8u, 0x35D158u, 0x35D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D160u;
label_35d160:
    // 0x35d160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x35d160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d164:
    // 0x35d164: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d168:
    // 0x35d168: 0xc0d7118  jal         func_35C460
label_35d16c:
    if (ctx->pc == 0x35D16Cu) {
        ctx->pc = 0x35D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D168u;
        // 0x35d16c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D170u;
        goto label_35d170;
    }
    ctx->pc = 0x35D168u;
    SET_GPR_U32(ctx, 31, 0x35D170u);
    ctx->pc = 0x35D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D168u;
    // 0x35d16c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C460u, 0x35D168u, 0x35D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D170u;
label_35d170:
    // 0x35d170: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x35d170u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d174:
    // 0x35d174: 0x6a10024  bgez        $s5, . + 4 + (0x24 << 2)
label_35d178:
    if (ctx->pc == 0x35D178u) {
        ctx->pc = 0x35D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D174u;
        // 0x35d178: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D17Cu;
        goto label_35d17c;
    }
    ctx->pc = 0x35D174u;
    {
        const bool branch_taken_0x35d174 = (GPR_S32(ctx, 21) >= 0);
        ctx->pc = 0x35D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D174u;
        // 0x35d178: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d174) {
            ctx->pc = 0x35D208u;
            goto label_35d208;
        }
    }
    ctx->pc = 0x35D17Cu;
label_35d17c:
    // 0x35d17c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d180:
    // 0x35d180: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x35d180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_35d184:
    // 0x35d184: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x35d184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_35d188:
    // 0x35d188: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35d18c:
    // 0x35d18c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35d190:
    // 0x35d190: 0x8c7400ac  lw          $s4, 0xAC($v1)
    ctx->pc = 0x35d190u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35d194:
    // 0x35d194: 0xc0fa90c  jal         func_3EA430
label_35d198:
    if (ctx->pc == 0x35D198u) {
        ctx->pc = 0x35D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D194u;
        // 0x35d198: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D19Cu;
        goto label_35d19c;
    }
    ctx->pc = 0x35D194u;
    SET_GPR_U32(ctx, 31, 0x35D19Cu);
    ctx->pc = 0x35D198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D194u;
    // 0x35d198: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA430u, 0x35D194u, 0x35D19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D19Cu;
label_35d19c:
    // 0x35d19c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d1a0:
    // 0x35d1a0: 0xc0d70e4  jal         func_35C390
label_35d1a4:
    if (ctx->pc == 0x35D1A4u) {
        ctx->pc = 0x35D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1A0u;
        // 0x35d1a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1A8u;
        goto label_35d1a8;
    }
    ctx->pc = 0x35D1A0u;
    SET_GPR_U32(ctx, 31, 0x35D1A8u);
    ctx->pc = 0x35D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1A0u;
    // 0x35d1a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C390u, 0x35D1A0u, 0x35D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D1A8u;
label_35d1a8:
    // 0x35d1a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35d1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d1ac:
    // 0x35d1ac: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x35d1acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_35d1b0:
    // 0x35d1b0: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
label_35d1b4:
    if (ctx->pc == 0x35D1B4u) {
        ctx->pc = 0x35D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1B0u;
        // 0x35d1b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1B8u;
        goto label_35d1b8;
    }
    ctx->pc = 0x35D1B0u;
    {
        const bool branch_taken_0x35d1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1B0u;
        // 0x35d1b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d1b0) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D1B8u;
label_35d1b8:
    // 0x35d1b8: 0xc0fa7a4  jal         func_3E9E90
label_35d1bc:
    if (ctx->pc == 0x35D1BCu) {
        ctx->pc = 0x35D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1B8u;
        // 0x35d1bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1C0u;
        goto label_35d1c0;
    }
    ctx->pc = 0x35D1B8u;
    SET_GPR_U32(ctx, 31, 0x35D1C0u);
    ctx->pc = 0x35D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1B8u;
    // 0x35d1bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x35D1B8u, 0x35D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D1C0u;
label_35d1c0:
    // 0x35d1c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d1c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d1c4:
    // 0x35d1c4: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
label_35d1c8:
    if (ctx->pc == 0x35D1C8u) {
        ctx->pc = 0x35D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1C4u;
        // 0x35d1c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1CCu;
        goto label_35d1cc;
    }
    ctx->pc = 0x35D1C4u;
    {
        const bool branch_taken_0x35d1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1C4u;
        // 0x35d1c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d1c4) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D1CCu;
label_35d1cc:
    // 0x35d1cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d1d0:
    // 0x35d1d0: 0xc0fa920  jal         func_3EA480
label_35d1d4:
    if (ctx->pc == 0x35D1D4u) {
        ctx->pc = 0x35D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1D0u;
        // 0x35d1d4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1D8u;
        goto label_35d1d8;
    }
    ctx->pc = 0x35D1D0u;
    SET_GPR_U32(ctx, 31, 0x35D1D8u);
    ctx->pc = 0x35D1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1D0u;
    // 0x35d1d4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA480u, 0x35D1D0u, 0x35D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D1D8u;
label_35d1d8:
    // 0x35d1d8: 0xc0fa5f0  jal         func_3E97C0
label_35d1dc:
    if (ctx->pc == 0x35D1DCu) {
        ctx->pc = 0x35D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1D8u;
        // 0x35d1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1E0u;
        goto label_35d1e0;
    }
    ctx->pc = 0x35D1D8u;
    SET_GPR_U32(ctx, 31, 0x35D1E0u);
    ctx->pc = 0x35D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1D8u;
    // 0x35d1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x35D1D8u, 0x35D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D1E0u;
label_35d1e0:
    // 0x35d1e0: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_35d1e4:
    if (ctx->pc == 0x35D1E4u) {
        ctx->pc = 0x35D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1E0u;
        // 0x35d1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1E8u;
        goto label_35d1e8;
    }
    ctx->pc = 0x35D1E0u;
    {
        const bool branch_taken_0x35d1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1E0u;
        // 0x35d1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d1e0) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D1E8u;
label_35d1e8:
    // 0x35d1e8: 0xc0fa5e8  jal         func_3E97A0
label_35d1ec:
    if (ctx->pc == 0x35D1ECu) {
        ctx->pc = 0x35D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1E8u;
        // 0x35d1ec: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1F0u;
        goto label_35d1f0;
    }
    ctx->pc = 0x35D1E8u;
    SET_GPR_U32(ctx, 31, 0x35D1F0u);
    ctx->pc = 0x35D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1E8u;
    // 0x35d1ec: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x35D1E8u, 0x35D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D1F0u;
label_35d1f0:
    // 0x35d1f0: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
label_35d1f4:
    if (ctx->pc == 0x35D1F4u) {
        ctx->pc = 0x35D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1F0u;
        // 0x35d1f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D1F8u;
        goto label_35d1f8;
    }
    ctx->pc = 0x35D1F0u;
    {
        const bool branch_taken_0x35d1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1F0u;
        // 0x35d1f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d1f0) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D1F8u;
label_35d1f8:
    // 0x35d1f8: 0xc0fa93e  jal         func_3EA4F8
label_35d1fc:
    if (ctx->pc == 0x35D1FCu) {
        ctx->pc = 0x35D1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D1F8u;
        // 0x35d1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D200u;
        goto label_35d200;
    }
    ctx->pc = 0x35D1F8u;
    SET_GPR_U32(ctx, 31, 0x35D200u);
    ctx->pc = 0x35D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D1F8u;
    // 0x35d1fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA4F8u, 0x35D1F8u, 0x35D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D200u;
label_35d200:
    // 0x35d200: 0x1000002a  b           . + 4 + (0x2A << 2)
label_35d204:
    if (ctx->pc == 0x35D204u) {
        ctx->pc = 0x35D208u;
        goto label_35d208;
    }
    ctx->pc = 0x35D200u;
    {
        const bool branch_taken_0x35d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35d200) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D208u;
label_35d208:
    // 0x35d208: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x35d208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_35d20c:
    // 0x35d20c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x35d20cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_35d210:
    // 0x35d210: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_35d214:
    if (ctx->pc == 0x35D214u) {
        ctx->pc = 0x35D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D210u;
        // 0x35d214: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D218u;
        goto label_35d218;
    }
    ctx->pc = 0x35D210u;
    {
        const bool branch_taken_0x35d210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35d210) {
            ctx->pc = 0x35D214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D210u;
            // 0x35d214: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D218u;
            goto label_35d218;
        }
    }
    ctx->pc = 0x35D218u;
label_35d218:
    // 0x35d218: 0x2010  mfhi        $a0
    ctx->pc = 0x35d218u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_35d21c:
    // 0x35d21c: 0x14920003  bne         $a0, $s2, . + 4 + (0x3 << 2)
label_35d220:
    if (ctx->pc == 0x35D220u) {
        ctx->pc = 0x35D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D21Cu;
        // 0x35d220: 0x2b2102a  slt         $v0, $s5, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D224u;
        goto label_35d224;
    }
    ctx->pc = 0x35D21Cu;
    {
        const bool branch_taken_0x35d21c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x35D220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D21Cu;
        // 0x35d220: 0x2b2102a  slt         $v0, $s5, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d21c) {
            ctx->pc = 0x35D22Cu;
            goto label_35d22c;
        }
    }
    ctx->pc = 0x35D224u;
label_35d224:
    // 0x35d224: 0x10000021  b           . + 4 + (0x21 << 2)
label_35d228:
    if (ctx->pc == 0x35D228u) {
        ctx->pc = 0x35D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D224u;
        // 0x35d228: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D22Cu;
        goto label_35d22c;
    }
    ctx->pc = 0x35D224u;
    {
        const bool branch_taken_0x35d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D224u;
        // 0x35d228: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d224) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D22Cu;
label_35d22c:
    // 0x35d22c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_35d230:
    if (ctx->pc == 0x35D230u) {
        ctx->pc = 0x35D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D22Cu;
        // 0x35d230: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D234u;
        goto label_35d234;
    }
    ctx->pc = 0x35D22Cu;
    {
        const bool branch_taken_0x35d22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D22Cu;
        // 0x35d230: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d22c) {
            ctx->pc = 0x35D274u;
            goto label_35d274;
        }
    }
    ctx->pc = 0x35D234u;
label_35d234:
    // 0x35d234: 0x2654ffff  addiu       $s4, $s2, -0x1
    ctx->pc = 0x35d234u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_35d238:
    // 0x35d238: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x35d238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_35d23c:
    // 0x35d23c: 0x0  nop
    ctx->pc = 0x35d23cu;
    // NOP
label_35d240:
    // 0x35d240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d244:
    // 0x35d244: 0xc0d70e4  jal         func_35C390
label_35d248:
    if (ctx->pc == 0x35D248u) {
        ctx->pc = 0x35D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D244u;
        // 0x35d248: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D24Cu;
        goto label_35d24c;
    }
    ctx->pc = 0x35D244u;
    SET_GPR_U32(ctx, 31, 0x35D24Cu);
    ctx->pc = 0x35D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D244u;
    // 0x35d248: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C390u, 0x35D244u, 0x35D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D24Cu;
label_35d24c:
    // 0x35d24c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d250:
    // 0x35d250: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35d250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d254:
    // 0x35d254: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d258:
    // 0x35d258: 0xc0d70d6  jal         func_35C358
label_35d25c:
    if (ctx->pc == 0x35D25Cu) {
        ctx->pc = 0x35D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D258u;
        // 0x35d25c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D260u;
        goto label_35d260;
    }
    ctx->pc = 0x35D258u;
    SET_GPR_U32(ctx, 31, 0x35D260u);
    ctx->pc = 0x35D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D258u;
    // 0x35d25c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C358u, 0x35D258u, 0x35D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D260u;
label_35d260:
    // 0x35d260: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x35d260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_35d264:
    // 0x35d264: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_35d268:
    if (ctx->pc == 0x35D268u) {
        ctx->pc = 0x35D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D264u;
        // 0x35d268: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D26Cu;
        goto label_35d26c;
    }
    ctx->pc = 0x35D264u;
    {
        const bool branch_taken_0x35d264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D264u;
        // 0x35d268: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d264) {
            ctx->pc = 0x35D240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d240;
        }
    }
    ctx->pc = 0x35D26Cu;
label_35d26c:
    // 0x35d26c: 0x1000000f  b           . + 4 + (0xF << 2)
label_35d270:
    if (ctx->pc == 0x35D270u) {
        ctx->pc = 0x35D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D26Cu;
        // 0x35d270: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D274u;
        goto label_35d274;
    }
    ctx->pc = 0x35D26Cu;
    {
        const bool branch_taken_0x35d26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D26Cu;
        // 0x35d270: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d26c) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D274u;
label_35d274:
    // 0x35d274: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x35d274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_35d278:
    // 0x35d278: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_35d27c:
    if (ctx->pc == 0x35D27Cu) {
        ctx->pc = 0x35D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D278u;
        // 0x35d27c: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D280u;
        goto label_35d280;
    }
    ctx->pc = 0x35D278u;
    {
        const bool branch_taken_0x35d278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D278u;
        // 0x35d27c: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d278) {
            ctx->pc = 0x35D2ACu;
            goto label_35d2ac;
        }
    }
    ctx->pc = 0x35D280u;
label_35d280:
    // 0x35d280: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d284:
    // 0x35d284: 0xc0d70e4  jal         func_35C390
label_35d288:
    if (ctx->pc == 0x35D288u) {
        ctx->pc = 0x35D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D284u;
        // 0x35d288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D28Cu;
        goto label_35d28c;
    }
    ctx->pc = 0x35D284u;
    SET_GPR_U32(ctx, 31, 0x35D28Cu);
    ctx->pc = 0x35D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D284u;
    // 0x35d288: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C390u, 0x35D284u, 0x35D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D28Cu;
label_35d28c:
    // 0x35d28c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d290:
    // 0x35d290: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35d290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d294:
    // 0x35d294: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d298:
    // 0x35d298: 0xc0d70d6  jal         func_35C358
label_35d29c:
    if (ctx->pc == 0x35D29Cu) {
        ctx->pc = 0x35D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D298u;
        // 0x35d29c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D2A0u;
        goto label_35d2a0;
    }
    ctx->pc = 0x35D298u;
    SET_GPR_U32(ctx, 31, 0x35D2A0u);
    ctx->pc = 0x35D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D298u;
    // 0x35d29c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C358u, 0x35D298u, 0x35D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D2A0u;
label_35d2a0:
    // 0x35d2a0: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x35d2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_35d2a4:
    // 0x35d2a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_35d2a8:
    if (ctx->pc == 0x35D2A8u) {
        ctx->pc = 0x35D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2A4u;
        // 0x35d2a8: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D2ACu;
        goto label_35d2ac;
    }
    ctx->pc = 0x35D2A4u;
    {
        const bool branch_taken_0x35d2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2A4u;
        // 0x35d2a8: 0x2630ffff  addiu       $s0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d2a4) {
            ctx->pc = 0x35D280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d280;
        }
    }
    ctx->pc = 0x35D2ACu;
label_35d2ac:
    // 0x35d2ac: 0x12b20004  beq         $s5, $s2, . + 4 + (0x4 << 2)
label_35d2b0:
    if (ctx->pc == 0x35D2B0u) {
        ctx->pc = 0x35D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2ACu;
        // 0x35d2b0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D2B4u;
        goto label_35d2b4;
    }
    ctx->pc = 0x35D2ACu;
    {
        const bool branch_taken_0x35d2ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 18));
        ctx->pc = 0x35D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2ACu;
        // 0x35d2b0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d2ac) {
            ctx->pc = 0x35D2C0u;
            goto label_35d2c0;
        }
    }
    ctx->pc = 0x35D2B4u;
label_35d2b4:
    // 0x35d2b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d2b8:
    // 0x35d2b8: 0xc0d70d6  jal         func_35C358
label_35d2bc:
    if (ctx->pc == 0x35D2BCu) {
        ctx->pc = 0x35D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2B8u;
        // 0x35d2bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D2C0u;
        goto label_35d2c0;
    }
    ctx->pc = 0x35D2B8u;
    SET_GPR_U32(ctx, 31, 0x35D2C0u);
    ctx->pc = 0x35D2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D2B8u;
    // 0x35d2bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C358u, 0x35D2B8u, 0x35D2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D2C0u;
label_35d2c0:
    // 0x35d2c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x35d2c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_35d2c4:
    // 0x35d2c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35d2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d2c8:
    // 0x35d2c8: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x35d2c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_35d2cc:
    // 0x35d2cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35d2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35d2d0:
    // 0x35d2d0: 0xc0d70ec  jal         func_35C3B0
label_35d2d4:
    if (ctx->pc == 0x35D2D4u) {
        ctx->pc = 0x35D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2D0u;
        // 0x35d2d4: 0x242280b  movn        $a1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D2D8u;
        goto label_35d2d8;
    }
    ctx->pc = 0x35D2D0u;
    SET_GPR_U32(ctx, 31, 0x35D2D8u);
    ctx->pc = 0x35D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D2D0u;
    // 0x35d2d4: 0x242280b  movn        $a1, $s2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35C3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C3B0u, 0x35D2D0u, 0x35D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D2D8u;
label_35d2d8:
    // 0x35d2d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x35d2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_35d2dc:
    // 0x35d2dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x35d2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35d2e0:
    // 0x35d2e0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35d2e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35d2e4:
    // 0x35d2e4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x35d2e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35d2e8:
    // 0x35d2e8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x35d2e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d2ec:
    // 0x35d2ec: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x35d2ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d2f0:
    // 0x35d2f0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35d2f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d2f4:
    // 0x35d2f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d2f8:
    // 0x35d2f8: 0x3e00008  jr          $ra
label_35d2fc:
    if (ctx->pc == 0x35D2FCu) {
        ctx->pc = 0x35D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2F8u;
        // 0x35d2fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D300u;
        goto label_fallthrough_0x35d2f8;
    }
    ctx->pc = 0x35D2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D2F8u;
        // 0x35d2fc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d2f8:
    ctx->pc = 0x35D300u;
}
