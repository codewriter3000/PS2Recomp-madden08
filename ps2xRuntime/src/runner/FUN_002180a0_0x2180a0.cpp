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

// Function: FUN_002180a0
// Address: 0x2180a0 - 0x2181e0
void FUN_002180a0_0x2180a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002180a0_0x2180a0");
#endif

    switch (ctx->pc) {
        case 0x2180ecu: goto label_2180ec;
        case 0x218104u: goto label_218104;
        case 0x218138u: goto label_218138;
        case 0x218154u: goto label_218154;
        case 0x2181b0u: goto label_2181b0;
        default: break;
    }

    ctx->pc = 0x2180a0u;

    // 0x2180a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2180a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2180a4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2180a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2180a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2180a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2180ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2180acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2180b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2180b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2180b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2180b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2180bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2180bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2180c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2180c4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2180c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180c8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2180c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2180cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2180ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2180d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2180d4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2180d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2180d8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2180d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180dc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2180dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2180e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2180e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2180e4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2180E4u;
    SET_GPR_U32(ctx, 31, 0x2180ECu);
    ctx->pc = 0x2180E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180E4u;
    // 0x2180e8: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2180E4u, 0x2180ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180ECu;
label_2180ec:
    // 0x2180ec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2180ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2180f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2180f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180f4: 0x24a5d3f8  addiu       $a1, $a1, -0x2C08
    ctx->pc = 0x2180f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956024));
    // 0x2180f8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2180f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2180fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2180FCu;
    SET_GPR_U32(ctx, 31, 0x218104u);
    ctx->pc = 0x218100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180FCu;
    // 0x218100: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2180FCu, 0x218104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218104u;
label_218104:
    // 0x218104: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218104u;
    {
        const bool branch_taken_0x218104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218104u;
        // 0x218108: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218104) {
            ctx->pc = 0x21811Cu;
            goto label_21811c;
        }
    }
    ctx->pc = 0x21810Cu;
    // 0x21810c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21810cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218110: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218114u;
    {
        const bool branch_taken_0x218114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218114u;
        // 0x218118: 0x24a5d438  addiu       $a1, $a1, -0x2BC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218114) {
            ctx->pc = 0x218128u;
            goto label_218128;
        }
    }
    ctx->pc = 0x21811Cu;
label_21811c:
    // 0x21811c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21811cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218120: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218124: 0x24a5d520  addiu       $a1, $a1, -0x2AE0
    ctx->pc = 0x218124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956320));
label_218128:
    // 0x218128: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21812c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21812cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218130u;
    SET_GPR_U32(ctx, 31, 0x218138u);
    ctx->pc = 0x218134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218130u;
    // 0x218134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218130u, 0x218138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218138u;
label_218138:
    // 0x218138: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218138u;
    {
        const bool branch_taken_0x218138 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218138u;
        // 0x21813c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218138) {
            ctx->pc = 0x218154u;
            goto label_218154;
        }
    }
    ctx->pc = 0x218140u;
    // 0x218140: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x218140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x218144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218148: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x21814c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x21814Cu;
    SET_GPR_U32(ctx, 31, 0x218154u);
    ctx->pc = 0x218150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21814Cu;
    // 0x218150: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x21814Cu, 0x218154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218154u;
label_218154:
    // 0x218154: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218154u;
    {
        const bool branch_taken_0x218154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218154u;
        // 0x218158: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218154) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x21815Cu;
    // 0x21815c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21815Cu;
    {
        const bool branch_taken_0x21815c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21815Cu;
        // 0x218160: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21815c) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x218164u;
    // 0x218164: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218164u;
    {
        const bool branch_taken_0x218164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218164u;
        // 0x218168: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218164) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x21816Cu;
    // 0x21816c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21816Cu;
    {
        const bool branch_taken_0x21816c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21816Cu;
        // 0x218170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21816c) {
            ctx->pc = 0x218178u;
            goto label_218178;
        }
    }
    ctx->pc = 0x218174u;
label_218174:
    // 0x218174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218178:
    // 0x218178: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218178u;
    {
        const bool branch_taken_0x218178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218178u;
        // 0x21817c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218178) {
            ctx->pc = 0x2181B4u;
            goto label_2181b4;
        }
    }
    ctx->pc = 0x218180u;
    // 0x218180: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218184: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218188: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218188u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x21818c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21818cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218190: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218194: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218198: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218198u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x21819c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21819cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2181a0: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2181a0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2181a4: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2181a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2181A8u;
    SET_GPR_U32(ctx, 31, 0x2181B0u);
    ctx->pc = 0x2181ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181A8u;
    // 0x2181ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2181A8u, 0x2181B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181B0u;
label_2181b0:
    // 0x2181b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2181b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2181b4:
    // 0x2181b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2181b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2181b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2181bc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2181bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2181c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2181c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2181c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2181c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2181c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2181c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2181cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2181ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2181d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2181d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2181d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2181d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2181d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2181D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2181DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2181D8u;
        // 0x2181dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2181D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2181E0u;
}
