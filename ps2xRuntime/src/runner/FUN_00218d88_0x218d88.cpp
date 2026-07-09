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

// Function: FUN_00218d88
// Address: 0x218d88 - 0x218ec8
void FUN_00218d88_0x218d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00218d88_0x218d88");
#endif

    switch (ctx->pc) {
        case 0x218dd4u: goto label_218dd4;
        case 0x218decu: goto label_218dec;
        case 0x218e20u: goto label_218e20;
        case 0x218e3cu: goto label_218e3c;
        case 0x218e98u: goto label_218e98;
        default: break;
    }

    ctx->pc = 0x218d88u;

    // 0x218d88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x218d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x218d8c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x218d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x218d90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x218d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x218d94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218d94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d98: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x218d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x218d9c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x218d9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218da0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x218da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x218da4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x218da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218da8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x218da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x218dac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218db0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x218db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x218db4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x218db4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218db8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218dbc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218dc0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218dc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218dc4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x218dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x218dc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218dcc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218DCCu;
    SET_GPR_U32(ctx, 31, 0x218DD4u);
    ctx->pc = 0x218DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DCCu;
    // 0x218dd0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218DCCu, 0x218DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DD4u;
label_218dd4:
    // 0x218dd4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ddc: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x218ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x218de0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218de4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218DE4u;
    SET_GPR_U32(ctx, 31, 0x218DECu);
    ctx->pc = 0x218DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DE4u;
    // 0x218de8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218DE4u, 0x218DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DECu;
label_218dec:
    // 0x218dec: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218DECu;
    {
        const bool branch_taken_0x218dec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DECu;
        // 0x218df0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218dec) {
            ctx->pc = 0x218E04u;
            goto label_218e04;
        }
    }
    ctx->pc = 0x218DF4u;
    // 0x218df4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218df8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218dfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218DFCu;
    {
        const bool branch_taken_0x218dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DFCu;
        // 0x218e00: 0x24a5e690  addiu       $a1, $a1, -0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218dfc) {
            ctx->pc = 0x218E10u;
            goto label_218e10;
        }
    }
    ctx->pc = 0x218E04u;
label_218e04:
    // 0x218e04: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218e08: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e0c: 0x24a5e788  addiu       $a1, $a1, -0x1878
    ctx->pc = 0x218e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961032));
label_218e10:
    // 0x218e10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218E18u;
    SET_GPR_U32(ctx, 31, 0x218E20u);
    ctx->pc = 0x218E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E18u;
    // 0x218e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218E18u, 0x218E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E20u;
label_218e20:
    // 0x218e20: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218E20u;
    {
        const bool branch_taken_0x218e20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E20u;
        // 0x218e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e20) {
            ctx->pc = 0x218E3Cu;
            goto label_218e3c;
        }
    }
    ctx->pc = 0x218E28u;
    // 0x218e28: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x218e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x218e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e30: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218e34: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218E34u;
    SET_GPR_U32(ctx, 31, 0x218E3Cu);
    ctx->pc = 0x218E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E34u;
    // 0x218e38: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218E34u, 0x218E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E3Cu;
label_218e3c:
    // 0x218e3c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218E3Cu;
    {
        const bool branch_taken_0x218e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E3Cu;
        // 0x218e40: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e3c) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E44u;
    // 0x218e44: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218E44u;
    {
        const bool branch_taken_0x218e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E44u;
        // 0x218e48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e44) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E4Cu;
    // 0x218e4c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218E4Cu;
    {
        const bool branch_taken_0x218e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E4Cu;
        // 0x218e50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e4c) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E54u;
    // 0x218e54: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218E54u;
    {
        const bool branch_taken_0x218e54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E54u;
        // 0x218e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e54) {
            ctx->pc = 0x218E60u;
            goto label_218e60;
        }
    }
    ctx->pc = 0x218E5Cu;
label_218e5c:
    // 0x218e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218e60:
    // 0x218e60: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218E60u;
    {
        const bool branch_taken_0x218e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E60u;
        // 0x218e64: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e60) {
            ctx->pc = 0x218E9Cu;
            goto label_218e9c;
        }
    }
    ctx->pc = 0x218E68u;
    // 0x218e68: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218e68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218e6c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218e6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218e70: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218e70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218e74: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x218e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e78: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218e7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e80: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218e80u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218e84: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218e84u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218e88: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218e88u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218e8c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218E90u;
    SET_GPR_U32(ctx, 31, 0x218E98u);
    ctx->pc = 0x218E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E90u;
    // 0x218e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218E90u, 0x218E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E98u;
label_218e98:
    // 0x218e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218e9c:
    // 0x218e9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ea0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x218ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x218ea4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x218ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218ea8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x218ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x218eac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x218eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218eb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x218eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218eb4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x218eb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218eb8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x218eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ebc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x218EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218EC0u;
        // 0x218ec4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218EC8u;
}
