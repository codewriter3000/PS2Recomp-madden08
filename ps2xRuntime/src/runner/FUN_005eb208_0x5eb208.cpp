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

// Function: FUN_005eb208
// Address: 0x5eb208 - 0x5eb2ec
void FUN_005eb208_0x5eb208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb208_0x5eb208");
#endif

    switch (ctx->pc) {
        case 0x5eb208u: goto label_5eb208;
        case 0x5eb20cu: goto label_5eb20c;
        case 0x5eb210u: goto label_5eb210;
        case 0x5eb214u: goto label_5eb214;
        case 0x5eb218u: goto label_5eb218;
        case 0x5eb21cu: goto label_5eb21c;
        case 0x5eb220u: goto label_5eb220;
        case 0x5eb224u: goto label_5eb224;
        case 0x5eb228u: goto label_5eb228;
        case 0x5eb22cu: goto label_5eb22c;
        case 0x5eb230u: goto label_5eb230;
        case 0x5eb234u: goto label_5eb234;
        case 0x5eb238u: goto label_5eb238;
        case 0x5eb23cu: goto label_5eb23c;
        case 0x5eb240u: goto label_5eb240;
        case 0x5eb244u: goto label_5eb244;
        case 0x5eb248u: goto label_5eb248;
        case 0x5eb24cu: goto label_5eb24c;
        case 0x5eb250u: goto label_5eb250;
        case 0x5eb254u: goto label_5eb254;
        case 0x5eb258u: goto label_5eb258;
        case 0x5eb25cu: goto label_5eb25c;
        case 0x5eb260u: goto label_5eb260;
        case 0x5eb264u: goto label_5eb264;
        case 0x5eb268u: goto label_5eb268;
        case 0x5eb26cu: goto label_5eb26c;
        case 0x5eb270u: goto label_5eb270;
        case 0x5eb274u: goto label_5eb274;
        case 0x5eb278u: goto label_5eb278;
        case 0x5eb27cu: goto label_5eb27c;
        case 0x5eb280u: goto label_5eb280;
        case 0x5eb284u: goto label_5eb284;
        case 0x5eb288u: goto label_5eb288;
        case 0x5eb28cu: goto label_5eb28c;
        case 0x5eb290u: goto label_5eb290;
        case 0x5eb294u: goto label_5eb294;
        case 0x5eb298u: goto label_5eb298;
        case 0x5eb29cu: goto label_5eb29c;
        case 0x5eb2a0u: goto label_5eb2a0;
        case 0x5eb2a4u: goto label_5eb2a4;
        case 0x5eb2a8u: goto label_5eb2a8;
        case 0x5eb2acu: goto label_5eb2ac;
        case 0x5eb2b0u: goto label_5eb2b0;
        case 0x5eb2b4u: goto label_5eb2b4;
        case 0x5eb2b8u: goto label_5eb2b8;
        case 0x5eb2bcu: goto label_5eb2bc;
        case 0x5eb2c0u: goto label_5eb2c0;
        case 0x5eb2c4u: goto label_5eb2c4;
        case 0x5eb2c8u: goto label_5eb2c8;
        case 0x5eb2ccu: goto label_5eb2cc;
        case 0x5eb2d0u: goto label_5eb2d0;
        case 0x5eb2d4u: goto label_5eb2d4;
        case 0x5eb2d8u: goto label_5eb2d8;
        case 0x5eb2dcu: goto label_5eb2dc;
        case 0x5eb2e0u: goto label_5eb2e0;
        case 0x5eb2e4u: goto label_5eb2e4;
        case 0x5eb2e8u: goto label_5eb2e8;
        default: break;
    }

    ctx->pc = 0x5eb208u;

label_5eb208:
    // 0x5eb208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eb208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5eb20c:
    // 0x5eb20c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb20cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb210:
    // 0x5eb210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5eb210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5eb214:
    // 0x5eb214: 0x2442f5b8  addiu       $v0, $v0, -0xA48
    ctx->pc = 0x5eb214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964664));
label_5eb218:
    // 0x5eb218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5eb218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5eb21c:
    // 0x5eb21c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eb21cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5eb220:
    // 0x5eb220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eb220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5eb224:
    // 0x5eb224: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5eb224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5eb228:
    // 0x5eb228: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x5eb228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5eb22c:
    // 0x5eb22c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_5eb230:
    if (ctx->pc == 0x5EB230u) {
        ctx->pc = 0x5EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB22Cu;
        // 0x5eb230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB234u;
        goto label_5eb234;
    }
    ctx->pc = 0x5EB22Cu;
    {
        const bool branch_taken_0x5eb22c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB22Cu;
        // 0x5eb230: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb22c) {
            ctx->pc = 0x5EB24Cu;
            goto label_5eb24c;
        }
    }
    ctx->pc = 0x5EB234u;
label_5eb234:
    // 0x5eb234: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb238:
    // 0x5eb238: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5eb238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5eb23c:
    // 0x5eb23c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb23cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb240:
    // 0x5eb240: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb244:
    // 0x5eb244: 0x60f809  jalr        $v1
label_5eb248:
    if (ctx->pc == 0x5EB248u) {
        ctx->pc = 0x5EB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB244u;
        // 0x5eb248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB24Cu;
        goto label_5eb24c;
    }
    ctx->pc = 0x5EB244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB24Cu);
        ctx->pc = 0x5EB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB244u;
        // 0x5eb248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB244u, 0x5EB24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB24Cu;
label_5eb24c:
    // 0x5eb24c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x5eb24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_5eb250:
    // 0x5eb250: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb254:
    if (ctx->pc == 0x5EB254u) {
        ctx->pc = 0x5EB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB250u;
        // 0x5eb254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB258u;
        goto label_5eb258;
    }
    ctx->pc = 0x5EB250u;
    {
        const bool branch_taken_0x5eb250 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB250u;
        // 0x5eb254: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb250) {
            ctx->pc = 0x5EB26Cu;
            goto label_5eb26c;
        }
    }
    ctx->pc = 0x5EB258u;
label_5eb258:
    // 0x5eb258: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb25c:
    // 0x5eb25c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb25cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb260:
    // 0x5eb260: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb264:
    // 0x5eb264: 0x60f809  jalr        $v1
label_5eb268:
    if (ctx->pc == 0x5EB268u) {
        ctx->pc = 0x5EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB264u;
        // 0x5eb268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB26Cu;
        goto label_5eb26c;
    }
    ctx->pc = 0x5EB264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB26Cu);
        ctx->pc = 0x5EB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB264u;
        // 0x5eb268: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB264u, 0x5EB26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB26Cu;
label_5eb26c:
    // 0x5eb26c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5eb26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_5eb270:
    // 0x5eb270: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb274:
    if (ctx->pc == 0x5EB274u) {
        ctx->pc = 0x5EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB270u;
        // 0x5eb274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB278u;
        goto label_5eb278;
    }
    ctx->pc = 0x5EB270u;
    {
        const bool branch_taken_0x5eb270 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB270u;
        // 0x5eb274: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb270) {
            ctx->pc = 0x5EB28Cu;
            goto label_5eb28c;
        }
    }
    ctx->pc = 0x5EB278u;
label_5eb278:
    // 0x5eb278: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb27c:
    // 0x5eb27c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb27cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb280:
    // 0x5eb280: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb284:
    // 0x5eb284: 0x60f809  jalr        $v1
label_5eb288:
    if (ctx->pc == 0x5EB288u) {
        ctx->pc = 0x5EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB284u;
        // 0x5eb288: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB28Cu;
        goto label_5eb28c;
    }
    ctx->pc = 0x5EB284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB28Cu);
        ctx->pc = 0x5EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB284u;
        // 0x5eb288: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB284u, 0x5EB28Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB28Cu;
label_5eb28c:
    // 0x5eb28c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5eb28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5eb290:
    // 0x5eb290: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_5eb294:
    if (ctx->pc == 0x5EB294u) {
        ctx->pc = 0x5EB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB290u;
        // 0x5eb294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB298u;
        goto label_5eb298;
    }
    ctx->pc = 0x5EB290u;
    {
        const bool branch_taken_0x5eb290 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB290u;
        // 0x5eb294: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb290) {
            ctx->pc = 0x5EB2ACu;
            goto label_5eb2ac;
        }
    }
    ctx->pc = 0x5EB298u;
label_5eb298:
    // 0x5eb298: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x5eb298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_5eb29c:
    // 0x5eb29c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5eb29cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5eb2a0:
    // 0x5eb2a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5eb2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5eb2a4:
    // 0x5eb2a4: 0x60f809  jalr        $v1
label_5eb2a8:
    if (ctx->pc == 0x5EB2A8u) {
        ctx->pc = 0x5EB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2A4u;
        // 0x5eb2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2ACu;
        goto label_5eb2ac;
    }
    ctx->pc = 0x5EB2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5EB2ACu);
        ctx->pc = 0x5EB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2A4u;
        // 0x5eb2a8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB2A4u, 0x5EB2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5EB2ACu;
label_5eb2ac:
    // 0x5eb2ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5eb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5eb2b0:
    // 0x5eb2b0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x5eb2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_5eb2b4:
    // 0x5eb2b4: 0x2442f5e8  addiu       $v0, $v0, -0xA18
    ctx->pc = 0x5eb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964712));
label_5eb2b8:
    // 0x5eb2b8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5eb2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_5eb2bc:
    // 0x5eb2bc: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x5eb2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_5eb2c0:
    // 0x5eb2c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5eb2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_5eb2c4:
    // 0x5eb2c4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5eb2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_5eb2c8:
    // 0x5eb2c8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_5eb2cc:
    if (ctx->pc == 0x5EB2CCu) {
        ctx->pc = 0x5EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2C8u;
        // 0x5eb2cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2D0u;
        goto label_5eb2d0;
    }
    ctx->pc = 0x5EB2C8u;
    {
        const bool branch_taken_0x5eb2c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2C8u;
        // 0x5eb2cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eb2c8) {
            ctx->pc = 0x5EB2D8u;
            goto label_5eb2d8;
        }
    }
    ctx->pc = 0x5EB2D0u;
label_5eb2d0:
    // 0x5eb2d0: 0xc1f203e  jal         func_7C80F8
label_5eb2d4:
    if (ctx->pc == 0x5EB2D4u) {
        ctx->pc = 0x5EB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2D0u;
        // 0x5eb2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2D8u;
        goto label_5eb2d8;
    }
    ctx->pc = 0x5EB2D0u;
    SET_GPR_U32(ctx, 31, 0x5EB2D8u);
    ctx->pc = 0x5EB2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EB2D0u;
    // 0x5eb2d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5EB2D0u, 0x5EB2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EB2D8u;
label_5eb2d8:
    // 0x5eb2d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5eb2d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5eb2dc:
    // 0x5eb2dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5eb2dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eb2e0:
    // 0x5eb2e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eb2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5eb2e4:
    // 0x5eb2e4: 0x3e00008  jr          $ra
label_5eb2e8:
    if (ctx->pc == 0x5EB2E8u) {
        ctx->pc = 0x5EB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2E4u;
        // 0x5eb2e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5EB2ECu;
        goto label_fallthrough_0x5eb2e4;
    }
    ctx->pc = 0x5EB2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB2E4u;
        // 0x5eb2e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5eb2e4:
    ctx->pc = 0x5EB2ECu;
}
