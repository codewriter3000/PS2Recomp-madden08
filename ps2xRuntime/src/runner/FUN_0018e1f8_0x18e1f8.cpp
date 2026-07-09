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

// Function: FUN_0018e1f8
// Address: 0x18e1f8 - 0x18e488
void FUN_0018e1f8_0x18e1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018e1f8_0x18e1f8");
#endif

    switch (ctx->pc) {
        case 0x18e228u: goto label_18e228;
        default: break;
    }

    ctx->pc = 0x18e1f8u;

    // 0x18e1f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18e1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18e1fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18e1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e200: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18e204: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18e208: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18e208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e20c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x18e20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x18e210: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18e210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e214: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e218: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18e218u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e21c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e220: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x18E220u;
    SET_GPR_U32(ctx, 31, 0x18E228u);
    ctx->pc = 0x18E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E220u;
    // 0x18e224: 0x92050023  lbu         $a1, 0x23($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x18E220u, 0x18E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E228u;
label_18e228:
    // 0x18e228: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18e228u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e22c: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x18e22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x18e230: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x18E230u;
    {
        const bool branch_taken_0x18e230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E230u;
        // 0x18e234: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e230) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E238u;
    // 0x18e238: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18e238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x18e23c: 0x24423780  addiu       $v0, $v0, 0x3780
    ctx->pc = 0x18e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14208));
    // 0x18e240: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18e240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18e244: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18e244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18e248: 0x800008  jr          $a0
    ctx->pc = 0x18E248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x18E250u: goto label_18e250;
            case 0x18E290u: goto label_18e290;
            case 0x18E2B8u: goto label_18e2b8;
            case 0x18E2D8u: goto label_18e2d8;
            case 0x18E300u: goto label_18e300;
            case 0x18E330u: goto label_18e330;
            case 0x18E360u: goto label_18e360;
            case 0x18E38Cu: goto label_18e38c;
            case 0x18E3CCu: goto label_18e3cc;
            case 0x18E3FCu: goto label_18e3fc;
            case 0x18E42Cu: goto label_18e42c;
            case 0x18E45Cu: goto label_18e45c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E248u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18E250u;
label_18e250:
    // 0x18e250: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e254: 0x2c420047  sltiu       $v0, $v0, 0x47
    ctx->pc = 0x18e254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x18e258: 0x14400081  bnez        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x18E258u;
    {
        const bool branch_taken_0x18e258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e258) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E260u;
    // 0x18e260: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e264: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x18e264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x18e268: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x18E268u;
    {
        const bool branch_taken_0x18e268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e268) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E270u;
    // 0x18e270: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x18e270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x18e274: 0x2c420058  sltiu       $v0, $v0, 0x58
    ctx->pc = 0x18e274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x18e278: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x18E278u;
    {
        const bool branch_taken_0x18e278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e278) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E280u;
    // 0x18e280: 0x9202002e  lbu         $v0, 0x2E($s0)
    ctx->pc = 0x18e280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x18e284: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x18e284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x18e288: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x18E288u;
    {
        const bool branch_taken_0x18e288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E288u;
        // 0x18e28c: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e288) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E290u;
label_18e290:
    // 0x18e290: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e294: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x18e294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x18e298: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x18E298u;
    {
        const bool branch_taken_0x18e298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e298) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2A0u;
    // 0x18e2a0: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e2a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e2a4: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x18e2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x18e2a8: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x18E2A8u;
    {
        const bool branch_taken_0x18e2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e2a8) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2B0u;
    // 0x18e2b0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x18E2B0u;
    {
        const bool branch_taken_0x18e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2B0u;
        // 0x18e2b4: 0x92020027  lbu         $v0, 0x27($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 39)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2b0) {
            ctx->pc = 0x18E450u;
            goto label_18e450;
        }
    }
    ctx->pc = 0x18E2B8u;
label_18e2b8:
    // 0x18e2b8: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e2b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e2bc: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x18e2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x18e2c0: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x18E2C0u;
    {
        const bool branch_taken_0x18e2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e2c0) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2C8u;
    // 0x18e2c8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e2c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e2cc: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x18e2ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x18e2d0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x18E2D0u;
    {
        const bool branch_taken_0x18e2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2D0u;
        // 0x18e2d4: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2d0) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2D8u;
label_18e2d8:
    // 0x18e2d8: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e2d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e2dc: 0x2c420044  sltiu       $v0, $v0, 0x44
    ctx->pc = 0x18e2dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)68) ? 1 : 0);
    // 0x18e2e0: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x18E2E0u;
    {
        const bool branch_taken_0x18e2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e2e0) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2E8u;
    // 0x18e2e8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e2e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e2ec: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x18e2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x18e2f0: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x18E2F0u;
    {
        const bool branch_taken_0x18e2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e2f0) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E2F8u;
    // 0x18e2f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x18E2F8u;
    {
        const bool branch_taken_0x18e2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E2F8u;
        // 0x18e2fc: 0x92020028  lbu         $v0, 0x28($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e2f8) {
            ctx->pc = 0x18E354u;
            goto label_18e354;
        }
    }
    ctx->pc = 0x18E300u;
label_18e300:
    // 0x18e300: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e304: 0x2c42004a  sltiu       $v0, $v0, 0x4A
    ctx->pc = 0x18e304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)74) ? 1 : 0);
    // 0x18e308: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x18E308u;
    {
        const bool branch_taken_0x18e308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e308) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E310u;
    // 0x18e310: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e314: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x18e314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x18e318: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x18E318u;
    {
        const bool branch_taken_0x18e318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e318) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E320u;
    // 0x18e320: 0x9202002b  lbu         $v0, 0x2B($s0)
    ctx->pc = 0x18e320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
    // 0x18e324: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x18e324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x18e328: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x18E328u;
    {
        const bool branch_taken_0x18e328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E328u;
        // 0x18e32c: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e328) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E330u;
label_18e330:
    // 0x18e330: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e334: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x18e334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x18e338: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x18E338u;
    {
        const bool branch_taken_0x18e338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e338) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E340u;
    // 0x18e340: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e344: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x18e344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x18e348: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x18E348u;
    {
        const bool branch_taken_0x18e348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e348) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E350u;
    // 0x18e350: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x18e350u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_18e354:
    // 0x18e354: 0x2c420058  sltiu       $v0, $v0, 0x58
    ctx->pc = 0x18e354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x18e358: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x18E358u;
    {
        const bool branch_taken_0x18e358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E358u;
        // 0x18e35c: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e358) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E360u;
label_18e360:
    // 0x18e360: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e364: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x18e364u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x18e368: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x18E368u;
    {
        const bool branch_taken_0x18e368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e368) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E370u;
    // 0x18e370: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e374: 0x2c420064  sltiu       $v0, $v0, 0x64
    ctx->pc = 0x18e374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x18e378: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x18E378u;
    {
        const bool branch_taken_0x18e378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e378) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E380u;
    // 0x18e380: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18e380u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18e384: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x18E384u;
    {
        const bool branch_taken_0x18e384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E384u;
        // 0x18e388: 0x2c420043  sltiu       $v0, $v0, 0x43 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)67) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e384) {
            ctx->pc = 0x18E3B4u;
            goto label_18e3b4;
        }
    }
    ctx->pc = 0x18E38Cu;
label_18e38c:
    // 0x18e38c: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e38cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e390: 0x2c420048  sltiu       $v0, $v0, 0x48
    ctx->pc = 0x18e390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x18e394: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x18E394u;
    {
        const bool branch_taken_0x18e394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e394) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E39Cu;
    // 0x18e39c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e3a0: 0x2c42008c  sltiu       $v0, $v0, 0x8C
    ctx->pc = 0x18e3a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)140) ? 1 : 0);
    // 0x18e3a4: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x18E3A4u;
    {
        const bool branch_taken_0x18e3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e3a4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3ACu;
    // 0x18e3ac: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18e3acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18e3b0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x18e3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_18e3b4:
    // 0x18e3b4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x18E3B4u;
    {
        const bool branch_taken_0x18e3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e3b4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3BCu;
    // 0x18e3bc: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x18e3bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x18e3c0: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x18e3c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x18e3c4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x18E3C4u;
    {
        const bool branch_taken_0x18e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3C4u;
        // 0x18e3c8: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e3c4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3CCu;
label_18e3cc:
    // 0x18e3cc: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e3ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e3d0: 0x2c420048  sltiu       $v0, $v0, 0x48
    ctx->pc = 0x18e3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x18e3d4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x18E3D4u;
    {
        const bool branch_taken_0x18e3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e3d4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3DCu;
    // 0x18e3dc: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e3dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e3e0: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x18e3e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x18e3e4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x18E3E4u;
    {
        const bool branch_taken_0x18e3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e3e4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3ECu;
    // 0x18e3ec: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18e3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18e3f0: 0x2c420048  sltiu       $v0, $v0, 0x48
    ctx->pc = 0x18e3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x18e3f4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x18E3F4u;
    {
        const bool branch_taken_0x18e3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E3F4u;
        // 0x18e3f8: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e3f4) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E3FCu;
label_18e3fc:
    // 0x18e3fc: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e3fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e400: 0x2c420046  sltiu       $v0, $v0, 0x46
    ctx->pc = 0x18e400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
    // 0x18e404: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18E404u;
    {
        const bool branch_taken_0x18e404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e404) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E40Cu;
    // 0x18e40c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e40cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e410: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x18e410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x18e414: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18E414u;
    {
        const bool branch_taken_0x18e414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e414) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E41Cu;
    // 0x18e41c: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18e41cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18e420: 0x2c420057  sltiu       $v0, $v0, 0x57
    ctx->pc = 0x18e420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
    // 0x18e424: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18E424u;
    {
        const bool branch_taken_0x18e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E424u;
        // 0x18e428: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e424) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E42Cu;
label_18e42c:
    // 0x18e42c: 0x92020025  lbu         $v0, 0x25($s0)
    ctx->pc = 0x18e42cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    // 0x18e430: 0x2c420047  sltiu       $v0, $v0, 0x47
    ctx->pc = 0x18e430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x18e434: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18E434u;
    {
        const bool branch_taken_0x18e434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e434) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E43Cu;
    // 0x18e43c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x18e43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x18e440: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x18e440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x18e444: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18E444u;
    {
        const bool branch_taken_0x18e444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e444) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E44Cu;
    // 0x18e44c: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x18e44cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_18e450:
    // 0x18e450: 0x2c420050  sltiu       $v0, $v0, 0x50
    ctx->pc = 0x18e450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x18e454: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18E454u;
    {
        const bool branch_taken_0x18e454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E454u;
        // 0x18e458: 0x38510001  xori        $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e454) {
            ctx->pc = 0x18E460u;
            goto label_18e460;
        }
    }
    ctx->pc = 0x18E45Cu;
label_18e45c:
    // 0x18e45c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x18e45cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e460:
    // 0x18e460: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18E460u;
    {
        const bool branch_taken_0x18e460 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E460u;
        // 0x18e464: 0x8f82d680  lw          $v0, -0x2980($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e460) {
            ctx->pc = 0x18E46Cu;
            goto label_18e46c;
        }
    }
    ctx->pc = 0x18E468u;
    // 0x18e468: 0x8f82d684  lw          $v0, -0x297C($gp)
    ctx->pc = 0x18e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956676)));
label_18e46c:
    // 0x18e46c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x18e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x18e470: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18e470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e474: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18e474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e478: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x18e478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e47c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e47cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e480: 0x3e00008  jr          $ra
    ctx->pc = 0x18E480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E480u;
        // 0x18e484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E488u;
}
