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

// Function: FUN_00371228
// Address: 0x371228 - 0x37133c
void FUN_00371228_0x371228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371228_0x371228");
#endif

    switch (ctx->pc) {
        case 0x371228u: goto label_371228;
        case 0x37122cu: goto label_37122c;
        case 0x371230u: goto label_371230;
        case 0x371234u: goto label_371234;
        case 0x371238u: goto label_371238;
        case 0x37123cu: goto label_37123c;
        case 0x371240u: goto label_371240;
        case 0x371244u: goto label_371244;
        case 0x371248u: goto label_371248;
        case 0x37124cu: goto label_37124c;
        case 0x371250u: goto label_371250;
        case 0x371254u: goto label_371254;
        case 0x371258u: goto label_371258;
        case 0x37125cu: goto label_37125c;
        case 0x371260u: goto label_371260;
        case 0x371264u: goto label_371264;
        case 0x371268u: goto label_371268;
        case 0x37126cu: goto label_37126c;
        case 0x371270u: goto label_371270;
        case 0x371274u: goto label_371274;
        case 0x371278u: goto label_371278;
        case 0x37127cu: goto label_37127c;
        case 0x371280u: goto label_371280;
        case 0x371284u: goto label_371284;
        case 0x371288u: goto label_371288;
        case 0x37128cu: goto label_37128c;
        case 0x371290u: goto label_371290;
        case 0x371294u: goto label_371294;
        case 0x371298u: goto label_371298;
        case 0x37129cu: goto label_37129c;
        case 0x3712a0u: goto label_3712a0;
        case 0x3712a4u: goto label_3712a4;
        case 0x3712a8u: goto label_3712a8;
        case 0x3712acu: goto label_3712ac;
        case 0x3712b0u: goto label_3712b0;
        case 0x3712b4u: goto label_3712b4;
        case 0x3712b8u: goto label_3712b8;
        case 0x3712bcu: goto label_3712bc;
        case 0x3712c0u: goto label_3712c0;
        case 0x3712c4u: goto label_3712c4;
        case 0x3712c8u: goto label_3712c8;
        case 0x3712ccu: goto label_3712cc;
        case 0x3712d0u: goto label_3712d0;
        case 0x3712d4u: goto label_3712d4;
        case 0x3712d8u: goto label_3712d8;
        case 0x3712dcu: goto label_3712dc;
        case 0x3712e0u: goto label_3712e0;
        case 0x3712e4u: goto label_3712e4;
        case 0x3712e8u: goto label_3712e8;
        case 0x3712ecu: goto label_3712ec;
        case 0x3712f0u: goto label_3712f0;
        case 0x3712f4u: goto label_3712f4;
        case 0x3712f8u: goto label_3712f8;
        case 0x3712fcu: goto label_3712fc;
        case 0x371300u: goto label_371300;
        case 0x371304u: goto label_371304;
        case 0x371308u: goto label_371308;
        case 0x37130cu: goto label_37130c;
        case 0x371310u: goto label_371310;
        case 0x371314u: goto label_371314;
        case 0x371318u: goto label_371318;
        case 0x37131cu: goto label_37131c;
        case 0x371320u: goto label_371320;
        case 0x371324u: goto label_371324;
        case 0x371328u: goto label_371328;
        case 0x37132cu: goto label_37132c;
        case 0x371330u: goto label_371330;
        case 0x371334u: goto label_371334;
        case 0x371338u: goto label_371338;
        default: break;
    }

    ctx->pc = 0x371228u;

label_371228:
    // 0x371228: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37122c:
    // 0x37122c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37122cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371230:
    // 0x371230: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371234:
    // 0x371234: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371238:
    // 0x371238: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37123c:
    // 0x37123c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371240:
    // 0x371240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371244:
    // 0x371244: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371248:
    // 0x371248: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37124c:
    if (ctx->pc == 0x37124Cu) {
        ctx->pc = 0x37124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371248u;
        // 0x37124c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371250u;
        goto label_371250;
    }
    ctx->pc = 0x371248u;
    {
        const bool branch_taken_0x371248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371248u;
        // 0x37124c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371248) {
            ctx->pc = 0x371278u;
            goto label_371278;
        }
    }
    ctx->pc = 0x371250u;
label_371250:
    // 0x371250: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371254:
    if (ctx->pc == 0x371254u) {
        ctx->pc = 0x371254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371250u;
        // 0x371254: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371258u;
        goto label_371258;
    }
    ctx->pc = 0x371250u;
    {
        const bool branch_taken_0x371250 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371250) {
            ctx->pc = 0x371254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371250u;
            // 0x371254: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37127Cu;
            goto label_37127c;
        }
    }
    ctx->pc = 0x371258u;
label_371258:
    // 0x371258: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37125c:
    // 0x37125c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37125cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371260:
    // 0x371260: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371264:
    // 0x371264: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371268:
    // 0x371268: 0x60f809  jalr        $v1
label_37126c:
    if (ctx->pc == 0x37126Cu) {
        ctx->pc = 0x37126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371268u;
        // 0x37126c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371270u;
        goto label_371270;
    }
    ctx->pc = 0x371268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371270u);
        ctx->pc = 0x37126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371268u;
        // 0x37126c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371268u, 0x371270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371270u;
label_371270:
    // 0x371270: 0x1000002b  b           . + 4 + (0x2B << 2)
label_371274:
    if (ctx->pc == 0x371274u) {
        ctx->pc = 0x371274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371270u;
        // 0x371274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371278u;
        goto label_371278;
    }
    ctx->pc = 0x371270u;
    {
        const bool branch_taken_0x371270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371270u;
        // 0x371274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371270) {
            ctx->pc = 0x371320u;
            goto label_371320;
        }
    }
    ctx->pc = 0x371278u;
label_371278:
    // 0x371278: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x371278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_37127c:
    // 0x37127c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x37127cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_371280:
    // 0x371280: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x371280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_371284:
    // 0x371284: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x371284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_371288:
    // 0x371288: 0xc117a02  jal         func_45E808
label_37128c:
    if (ctx->pc == 0x37128Cu) {
        ctx->pc = 0x37128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371288u;
        // 0x37128c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371290u;
        goto label_371290;
    }
    ctx->pc = 0x371288u;
    SET_GPR_U32(ctx, 31, 0x371290u);
    ctx->pc = 0x37128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371288u;
    // 0x37128c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x371288u, 0x371290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371290u;
label_371290:
    // 0x371290: 0xc117170  jal         func_45C5C0
label_371294:
    if (ctx->pc == 0x371294u) {
        ctx->pc = 0x371294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371290u;
        // 0x371294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371298u;
        goto label_371298;
    }
    ctx->pc = 0x371290u;
    SET_GPR_U32(ctx, 31, 0x371298u);
    ctx->pc = 0x371294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371290u;
    // 0x371294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x371290u, 0x371298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x371298u;
label_371298:
    // 0x371298: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x371298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37129c:
    // 0x37129c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x37129cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3712a0:
    // 0x3712a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3712a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3712a4:
    // 0x3712a4: 0xc115ce6  jal         func_457398
label_3712a8:
    if (ctx->pc == 0x3712A8u) {
        ctx->pc = 0x3712A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712A4u;
        // 0x3712a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712ACu;
        goto label_3712ac;
    }
    ctx->pc = 0x3712A4u;
    SET_GPR_U32(ctx, 31, 0x3712ACu);
    ctx->pc = 0x3712A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712A4u;
    // 0x3712a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3712A4u, 0x3712ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712ACu;
label_3712ac:
    // 0x3712ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3712acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3712b0:
    // 0x3712b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3712b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3712b4:
    // 0x3712b4: 0xc0dc2c0  jal         func_370B00
label_3712b8:
    if (ctx->pc == 0x3712B8u) {
        ctx->pc = 0x3712B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712B4u;
        // 0x3712b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712BCu;
        goto label_3712bc;
    }
    ctx->pc = 0x3712B4u;
    SET_GPR_U32(ctx, 31, 0x3712BCu);
    ctx->pc = 0x3712B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712B4u;
    // 0x3712b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370B00u, 0x3712B4u, 0x3712BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712BCu;
label_3712bc:
    // 0x3712bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3712bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3712c0:
    // 0x3712c0: 0xc117a4c  jal         func_45E930
label_3712c4:
    if (ctx->pc == 0x3712C4u) {
        ctx->pc = 0x3712C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712C0u;
        // 0x3712c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712C8u;
        goto label_3712c8;
    }
    ctx->pc = 0x3712C0u;
    SET_GPR_U32(ctx, 31, 0x3712C8u);
    ctx->pc = 0x3712C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3712C0u;
    // 0x3712c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3712C0u, 0x3712C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3712C8u;
label_3712c8:
    // 0x3712c8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3712c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3712cc:
    // 0x3712cc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3712ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3712d0:
    // 0x3712d0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3712d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3712d4:
    // 0x3712d4: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x3712d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_3712d8:
    // 0x3712d8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3712d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3712dc:
    // 0x3712dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3712dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3712e0:
    // 0x3712e0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3712e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3712e4:
    // 0x3712e4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3712e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3712e8:
    // 0x3712e8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3712e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3712ec:
    // 0x3712ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3712ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3712f0:
    // 0x3712f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3712f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3712f4:
    // 0x3712f4: 0x40f809  jalr        $v0
label_3712f8:
    if (ctx->pc == 0x3712F8u) {
        ctx->pc = 0x3712F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712F4u;
        // 0x3712f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3712FCu;
        goto label_3712fc;
    }
    ctx->pc = 0x3712F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3712FCu);
        ctx->pc = 0x3712F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3712F4u;
        // 0x3712f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3712F4u, 0x3712FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3712FCu;
label_3712fc:
    // 0x3712fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3712fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371300:
    // 0x371300: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371304:
    // 0x371304: 0xc115d5a  jal         func_457568
label_371308:
    if (ctx->pc == 0x371308u) {
        ctx->pc = 0x371308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371304u;
        // 0x371308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37130Cu;
        goto label_37130c;
    }
    ctx->pc = 0x371304u;
    SET_GPR_U32(ctx, 31, 0x37130Cu);
    ctx->pc = 0x371308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371304u;
    // 0x371308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x371304u, 0x37130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37130Cu;
label_37130c:
    // 0x37130c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37130cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371310:
    // 0x371310: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371310u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371314:
    // 0x371314: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x371314u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371318:
    // 0x371318: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37131c:
    // 0x37131c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37131cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371320:
    // 0x371320: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371324:
    // 0x371324: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371328:
    // 0x371328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37132c:
    // 0x37132c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37132cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371330:
    // 0x371330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371334:
    // 0x371334: 0x3e00008  jr          $ra
label_371338:
    if (ctx->pc == 0x371338u) {
        ctx->pc = 0x371338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371334u;
        // 0x371338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37133Cu;
        goto label_fallthrough_0x371334;
    }
    ctx->pc = 0x371334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371334u;
        // 0x371338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371334:
    ctx->pc = 0x37133Cu;
}
