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

// Function: FUN_00217828
// Address: 0x217828 - 0x21795c
void FUN_00217828_0x217828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00217828_0x217828");
#endif

    switch (ctx->pc) {
        case 0x21786cu: goto label_21786c;
        case 0x217884u: goto label_217884;
        case 0x2178b4u: goto label_2178b4;
        case 0x2178d4u: goto label_2178d4;
        case 0x217930u: goto label_217930;
        default: break;
    }

    ctx->pc = 0x217828u;

    // 0x217828: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x217828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21782c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x217830: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x217830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x217834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x217834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217838: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x217838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21783c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21783cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217840: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x217840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x217844: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x217844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217848: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x217848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x21784c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21784cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217850: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217854: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217854u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217858: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x217858u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21785c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x217860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x217860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x217864: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217864u;
    SET_GPR_U32(ctx, 31, 0x21786Cu);
    ctx->pc = 0x217868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217864u;
    // 0x217868: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217864u, 0x21786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21786Cu;
label_21786c:
    // 0x21786c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21786cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217870: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217874: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x217874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x217878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21787c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21787Cu;
    SET_GPR_U32(ctx, 31, 0x217884u);
    ctx->pc = 0x217880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21787Cu;
    // 0x217880: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21787Cu, 0x217884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217884u;
label_217884:
    // 0x217884: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217884u;
    {
        const bool branch_taken_0x217884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217884u;
        // 0x217888: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217884) {
            ctx->pc = 0x21789Cu;
            goto label_21789c;
        }
    }
    ctx->pc = 0x21788Cu;
    // 0x21788c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217890: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217894: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217894u;
    {
        const bool branch_taken_0x217894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217894u;
        // 0x217898: 0x24a5c928  addiu       $a1, $a1, -0x36D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217894) {
            ctx->pc = 0x2178A8u;
            goto label_2178a8;
        }
    }
    ctx->pc = 0x21789Cu;
label_21789c:
    // 0x21789c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21789cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2178a0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2178a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2178a4: 0x24a5c9e8  addiu       $a1, $a1, -0x3618
    ctx->pc = 0x2178a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953448));
label_2178a8:
    // 0x2178a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2178a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2178ACu;
    SET_GPR_U32(ctx, 31, 0x2178B4u);
    ctx->pc = 0x2178B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178ACu;
    // 0x2178b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2178ACu, 0x2178B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178B4u;
label_2178b4:
    // 0x2178b4: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2178B4u;
    {
        const bool branch_taken_0x2178b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178B4u;
        // 0x2178b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178b4) {
            ctx->pc = 0x2178D4u;
            goto label_2178d4;
        }
    }
    ctx->pc = 0x2178BCu;
    // 0x2178bc: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x2178bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x2178c0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2178c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2178c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2178c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178c8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2178c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2178cc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2178CCu;
    SET_GPR_U32(ctx, 31, 0x2178D4u);
    ctx->pc = 0x2178D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178CCu;
    // 0x2178d0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2178CCu, 0x2178D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178D4u;
label_2178d4:
    // 0x2178d4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2178D4u;
    {
        const bool branch_taken_0x2178d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178D4u;
        // 0x2178d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178d4) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178DCu;
    // 0x2178dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2178DCu;
    {
        const bool branch_taken_0x2178dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2178E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178DCu;
        // 0x2178e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178dc) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178E4u;
    // 0x2178e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2178E4u;
    {
        const bool branch_taken_0x2178e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2178E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178E4u;
        // 0x2178e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178e4) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178ECu;
    // 0x2178ec: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2178ECu;
    {
        const bool branch_taken_0x2178ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2178F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178ECu;
        // 0x2178f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178ec) {
            ctx->pc = 0x2178F8u;
            goto label_2178f8;
        }
    }
    ctx->pc = 0x2178F4u;
label_2178f4:
    // 0x2178f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2178f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2178f8:
    // 0x2178f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2178F8u;
    {
        const bool branch_taken_0x2178f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178F8u;
        // 0x2178fc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178f8) {
            ctx->pc = 0x217934u;
            goto label_217934;
        }
    }
    ctx->pc = 0x217900u;
    // 0x217900: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217904: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217904u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217908: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x217908u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x21790c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21790cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217910: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217914: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217918: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x217918u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x21791c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21791cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217920: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217920u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x217924: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x217924u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217928u;
    SET_GPR_U32(ctx, 31, 0x217930u);
    ctx->pc = 0x21792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217928u;
    // 0x21792c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217928u, 0x217930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217930u;
label_217930:
    // 0x217930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_217934:
    // 0x217934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x217934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217938: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x217938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21793c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21793cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x217940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x217940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x217944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x217948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21794c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x21794cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217950: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217954: 0x3e00008  jr          $ra
    ctx->pc = 0x217954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217954u;
        // 0x217958: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21795Cu;
}
