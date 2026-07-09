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

// Function: FUN_004373d0
// Address: 0x4373d0 - 0x4375b0
void FUN_004373d0_0x4373d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004373d0_0x4373d0");
#endif

    switch (ctx->pc) {
        case 0x4373f4u: goto label_4373f4;
        default: break;
    }

    ctx->pc = 0x4373d0u;

    // 0x4373d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4373d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4373d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4373d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4373d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4373d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4373dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4373dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4373e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4373e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4373e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4373e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4373e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4373e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4373ec: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4373ECu;
    SET_GPR_U32(ctx, 31, 0x4373F4u);
    ctx->pc = 0x4373F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4373ECu;
    // 0x4373f0: 0x96120016  lhu         $s2, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4373ECu, 0x4373F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4373F4u;
label_4373f4:
    // 0x4373f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4373f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4373f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4373f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4373fc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4373FCu;
    {
        const bool branch_taken_0x4373fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373FCu;
        // 0x437400: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4373fc) {
            ctx->pc = 0x43744Cu;
            goto label_43744c;
        }
    }
    ctx->pc = 0x437404u;
    // 0x437404: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x437404u;
    {
        const bool branch_taken_0x437404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x437408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437404u;
        // 0x437408: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437404) {
            ctx->pc = 0x43741Cu;
            goto label_43741c;
        }
    }
    ctx->pc = 0x43740Cu;
    // 0x43740c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x43740Cu;
    {
        const bool branch_taken_0x43740c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x437410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43740Cu;
        // 0x437410: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43740c) {
            ctx->pc = 0x437434u;
            goto label_437434;
        }
    }
    ctx->pc = 0x437414u;
    // 0x437414: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x437414u;
    {
        const bool branch_taken_0x437414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437414u;
        // 0x437418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437414) {
            ctx->pc = 0x4374A0u;
            goto label_4374a0;
        }
    }
    ctx->pc = 0x43741Cu;
label_43741c:
    // 0x43741c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x43741Cu;
    {
        const bool branch_taken_0x43741c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43741Cu;
        // 0x437420: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43741c) {
            ctx->pc = 0x437464u;
            goto label_437464;
        }
    }
    ctx->pc = 0x437424u;
    // 0x437424: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x437424u;
    {
        const bool branch_taken_0x437424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x437428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437424u;
        // 0x437428: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437424) {
            ctx->pc = 0x43747Cu;
            goto label_43747c;
        }
    }
    ctx->pc = 0x43742Cu;
    // 0x43742c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x43742Cu;
    {
        const bool branch_taken_0x43742c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43742Cu;
        // 0x437430: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43742c) {
            ctx->pc = 0x4374A0u;
            goto label_4374a0;
        }
    }
    ctx->pc = 0x437434u;
label_437434:
    // 0x437434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437438: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x43743c: 0x24429d58  addiu       $v0, $v0, -0x62A8
    ctx->pc = 0x43743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942040));
    // 0x437440: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x437440u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x889D60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D60u, _value); } while (0);
    // 0x437444: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x437444u;
    {
        const bool branch_taken_0x437444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437444u;
        // 0x437448: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437444) {
            ctx->pc = 0x4374B0u;
            goto label_4374b0;
        }
    }
    ctx->pc = 0x43744Cu;
label_43744c:
    // 0x43744c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43744cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x437450: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437454: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x437454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
    // 0x437458: 0x27840d10  addiu       $a0, $gp, 0xD10
    ctx->pc = 0x437458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3344));
    // 0x43745c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x43745Cu;
    {
        const bool branch_taken_0x43745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43745Cu;
        // 0x437460: 0x244293f0  addiu       $v0, $v0, -0x6C10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43745c) {
            ctx->pc = 0x437490u;
            goto label_437490;
        }
    }
    ctx->pc = 0x437464u;
label_437464:
    // 0x437464: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x437464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x437468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43746c: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x43746cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
    // 0x437470: 0x27840d18  addiu       $a0, $gp, 0xD18
    ctx->pc = 0x437470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3352));
    // 0x437474: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x437474u;
    {
        const bool branch_taken_0x437474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x437478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437474u;
        // 0x437478: 0x244297f8  addiu       $v0, $v0, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437474) {
            ctx->pc = 0x437490u;
            goto label_437490;
        }
    }
    ctx->pc = 0x43747Cu;
label_43747c:
    // 0x43747c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x43747cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x437480: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x437480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x437484: 0x24a39d78  addiu       $v1, $a1, -0x6288
    ctx->pc = 0x437484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
    // 0x437488: 0x24429d30  addiu       $v0, $v0, -0x62D0
    ctx->pc = 0x437488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942000));
    // 0x43748c: 0x27840d28  addiu       $a0, $gp, 0xD28
    ctx->pc = 0x43748cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 3368));
label_437490:
    // 0x437490: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x437490u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x437494: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x437494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x437498: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x437498u;
    {
        const bool branch_taken_0x437498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437498u;
        // 0x43749c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437498) {
            ctx->pc = 0x4374B0u;
            goto label_4374b0;
        }
    }
    ctx->pc = 0x4374A0u;
label_4374a0:
    // 0x4374a0: 0x24439d78  addiu       $v1, $v0, -0x6288
    ctx->pc = 0x4374a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942072));
    // 0x4374a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4374a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4374a8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x4374a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x4374ac: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x4374acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_4374b0:
    // 0x4374b0: 0x24a79d78  addiu       $a3, $a1, -0x6288
    ctx->pc = 0x4374b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942072));
    // 0x4374b4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x4374b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4374b8: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x4374B8u;
    {
        const bool branch_taken_0x4374b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4374b8) {
            ctx->pc = 0x4374BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4374B8u;
            // 0x4374bc: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437554u;
            goto label_437554;
        }
    }
    ctx->pc = 0x4374C0u;
    // 0x4374c0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x4374c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x4374c4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4374C4u;
    {
        const bool branch_taken_0x4374c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4374C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374C4u;
        // 0x4374c8: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4374c4) {
            ctx->pc = 0x437550u;
            goto label_437550;
        }
    }
    ctx->pc = 0x4374CCu;
    // 0x4374cc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4374CCu;
    {
        const bool branch_taken_0x4374cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4374D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4374CCu;
        // 0x4374d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4374cc) {
            ctx->pc = 0x437550u;
            goto label_437550;
        }
    }
    ctx->pc = 0x4374D4u;
    // 0x4374d4: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x4374d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4374d8: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x4374d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4374dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4374dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4374e0: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x4374e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x4374e4: 0x123080  sll         $a2, $s2, 2
    ctx->pc = 0x4374e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4374e8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4374e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4374ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x4374ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4374f0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4374f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4374f4: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x4374f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x4374f8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4374f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4374fc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x4374fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x437500: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x437500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437504: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x437504u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x437508: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x437508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x43750c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43750cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x437510: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x437510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x437514: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x437514u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x437518: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x437518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x43751c: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x43751cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x437520: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x437524: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x437528: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x43752c: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x43752cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x437530: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x437530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x437534: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x437534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x437538: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x437538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x43753c: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x43753cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x437540: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x437540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x437544: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x437544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x437548: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x437548u;
    {
        const bool branch_taken_0x437548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437548u;
        // 0x43754c: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437548) {
            ctx->pc = 0x437598u;
            goto label_437598;
        }
    }
    ctx->pc = 0x437550u;
label_437550:
    // 0x437550: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x437550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_437554:
    // 0x437554: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x437558: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x437558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43755c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43755cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437560: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x437560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x437564: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x437564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x437568: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x437568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x43756c: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x43756cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x437570: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x437570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x437574: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x437574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x437578: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x43757c: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x43757cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x437580: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x437580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x437584: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x437584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x437588: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x437588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x43758c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x43758cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x437590: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x437590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x437594: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x437594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_437598:
    // 0x437598: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x437598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43759c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43759cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4375a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4375a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4375a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4375a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4375a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4375A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4375ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4375A8u;
        // 0x4375ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4375A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4375B0u;
}
