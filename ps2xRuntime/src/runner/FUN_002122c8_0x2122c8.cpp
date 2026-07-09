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

// Function: FUN_002122c8
// Address: 0x2122c8 - 0x21239c
void FUN_002122c8_0x2122c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002122c8_0x2122c8");
#endif

    switch (ctx->pc) {
        case 0x2122f4u: goto label_2122f4;
        case 0x212314u: goto label_212314;
        default: break;
    }

    ctx->pc = 0x2122c8u;

    // 0x2122c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2122c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2122cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2122ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2122d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2122d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2122d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2122d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2122d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2122d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2122dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2122e0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2122e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2122e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2122e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2122e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2122ec: 0xc194700  jal         func_651C00
    ctx->pc = 0x2122ECu;
    SET_GPR_U32(ctx, 31, 0x2122F4u);
    ctx->pc = 0x2122F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2122ECu;
    // 0x2122f0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2122ECu, 0x2122F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2122F4u;
label_2122f4:
    // 0x2122f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2122f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2122f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2122f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122fc: 0x24a59398  addiu       $a1, $a1, -0x6C68
    ctx->pc = 0x2122fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939544));
    // 0x212300: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x212300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212308: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x212308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21230c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21230Cu;
    SET_GPR_U32(ctx, 31, 0x212314u);
    ctx->pc = 0x212310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21230Cu;
    // 0x212310: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21230Cu, 0x212314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212314u;
label_212314:
    // 0x212314: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x212314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212318: 0x1471000e  bne         $v1, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x212318u;
    {
        const bool branch_taken_0x212318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x21231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212318u;
        // 0x21231c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212318) {
            ctx->pc = 0x212354u;
            goto label_212354;
        }
    }
    ctx->pc = 0x212320u;
    // 0x212320: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x212320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212324: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x212324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212328: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x212328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21232c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x21232cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212330: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212330u;
    {
        const bool branch_taken_0x212330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212330) {
            ctx->pc = 0x212334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212330u;
            // 0x212334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212338u;
            goto label_212338;
        }
    }
    ctx->pc = 0x212338u;
label_212338:
    // 0x212338: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x212338u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21233c: 0x1012  mflo        $v0
    ctx->pc = 0x21233cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212340: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x212340u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212344: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212344u;
    {
        const bool branch_taken_0x212344 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x212348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212344u;
        // 0x212348: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212344) {
            ctx->pc = 0x21235Cu;
            goto label_21235c;
        }
    }
    ctx->pc = 0x21234Cu;
    // 0x21234c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21234Cu;
    {
        const bool branch_taken_0x21234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21234Cu;
        // 0x212350: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21234c) {
            ctx->pc = 0x21235Cu;
            goto label_21235c;
        }
    }
    ctx->pc = 0x212354u;
label_212354:
    // 0x212354: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212358: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x212358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_21235c:
    // 0x21235c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21235Cu;
    {
        const bool branch_taken_0x21235c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x212360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21235Cu;
        // 0x212360: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21235c) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x212364u;
    // 0x212364: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212364u;
    {
        const bool branch_taken_0x212364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x212368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212364u;
        // 0x212368: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212364) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x21236Cu;
    // 0x21236c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21236Cu;
    {
        const bool branch_taken_0x21236c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x212370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21236Cu;
        // 0x212370: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21236c) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x212374u;
    // 0x212374: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212374u;
    {
        const bool branch_taken_0x212374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x212378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212374u;
        // 0x212378: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212374) {
            ctx->pc = 0x212384u;
            goto label_212384;
        }
    }
    ctx->pc = 0x21237Cu;
label_21237c:
    // 0x21237c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21237cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212380: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x212380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_212384:
    // 0x212384: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x212384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212388: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x212388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21238c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21238cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212394: 0x3e00008  jr          $ra
    ctx->pc = 0x212394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212394u;
        // 0x212398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21239Cu;
}
