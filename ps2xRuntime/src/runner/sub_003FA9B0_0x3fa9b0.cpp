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

// Function: sub_003FA9B0
// Address: 0x3fa9b0 - 0x3faa60
void sub_003FA9B0_0x3fa9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FA9B0_0x3fa9b0");
#endif

    switch (ctx->pc) {
        case 0x3fa9c8u: goto label_3fa9c8;
        case 0x3fa9f0u: goto label_3fa9f0;
        case 0x3faa18u: goto label_3faa18;
        case 0x3faa2cu: goto label_3faa2c;
        case 0x3faa3cu: goto label_3faa3c;
        default: break;
    }

    ctx->pc = 0x3fa9b0u;

    // 0x3fa9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fa9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fa9b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fa9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fa9b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fa9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fa9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa9c0: 0xc0fe9d6  jal         func_3FA758
    ctx->pc = 0x3FA9C0u;
    SET_GPR_U32(ctx, 31, 0x3FA9C8u);
    ctx->pc = 0x3FA9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA9C0u;
    // 0x3fa9c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA758u, 0x3FA9C0u, 0x3FA9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA9C8u;
label_3fa9c8:
    // 0x3fa9c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3fa9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa9cc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA9CCu;
    {
        const bool branch_taken_0x3fa9cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fa9cc) {
            ctx->pc = 0x3FA9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FA9CCu;
            // 0x3fa9d0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FA9DCu;
            goto label_3fa9dc;
        }
    }
    ctx->pc = 0x3FA9D4u;
    // 0x3fa9d4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3FA9D4u;
    {
        const bool branch_taken_0x3fa9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA9D4u;
        // 0x3fa9d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa9d4) {
            ctx->pc = 0x3FAA48u;
            goto label_3faa48;
        }
    }
    ctx->pc = 0x3FA9DCu;
label_3fa9dc:
    // 0x3fa9dc: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3fa9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3fa9e0: 0x34a56465  ori         $a1, $a1, 0x6465
    ctx->pc = 0x3fa9e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25701);
    // 0x3fa9e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3fa9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa9e8: 0xc0fe560  jal         func_3F9580
    ctx->pc = 0x3FA9E8u;
    SET_GPR_U32(ctx, 31, 0x3FA9F0u);
    ctx->pc = 0x3FA9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA9E8u;
    // 0x3fa9ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9580u, 0x3FA9E8u, 0x3FA9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA9F0u;
label_3fa9f0:
    // 0x3fa9f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3fa9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa9f4: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x3fa9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x3fa9f8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3FA9F8u;
    {
        const bool branch_taken_0x3fa9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3FA9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA9F8u;
        // 0x3fa9fc: 0x240201f4  addiu       $v0, $zero, 0x1F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa9f8) {
            ctx->pc = 0x3FAA44u;
            goto label_3faa44;
        }
    }
    ctx->pc = 0x3FAA00u;
    // 0x3faa00: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3FAA00u;
    {
        const bool branch_taken_0x3faa00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3faa00) {
            ctx->pc = 0x3FAA04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FAA00u;
            // 0x3faa04: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FAA44u;
            goto label_3faa44;
        }
    }
    ctx->pc = 0x3FAA08u;
    // 0x3faa08: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faa08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faa0c: 0x26240f48  addiu       $a0, $s1, 0xF48
    ctx->pc = 0x3faa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3912));
    // 0x3faa10: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAA10u;
    SET_GPR_U32(ctx, 31, 0x3FAA18u);
    ctx->pc = 0x3FAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAA10u;
    // 0x3faa14: 0x24a52238  addiu       $a1, $a1, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAA10u, 0x3FAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAA18u;
label_3faa18:
    // 0x3faa18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FAA18u;
    {
        const bool branch_taken_0x3faa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA18u;
        // 0x3faa1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faa18) {
            ctx->pc = 0x3FAA40u;
            goto label_3faa40;
        }
    }
    ctx->pc = 0x3FAA20u;
    // 0x3faa20: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3faa20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3faa24: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FAA24u;
    SET_GPR_U32(ctx, 31, 0x3FAA2Cu);
    ctx->pc = 0x3FAA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAA24u;
    // 0x3faa28: 0x24a52268  addiu       $a1, $a1, 0x2268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FAA24u, 0x3FAA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAA2Cu;
label_3faa2c:
    // 0x3faa2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FAA2Cu;
    {
        const bool branch_taken_0x3faa2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA2Cu;
        // 0x3faa30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3faa2c) {
            ctx->pc = 0x3FAA40u;
            goto label_3faa40;
        }
    }
    ctx->pc = 0x3FAA34u;
    // 0x3faa34: 0xc100b9e  jal         func_402E78
    ctx->pc = 0x3FAA34u;
    SET_GPR_U32(ctx, 31, 0x3FAA3Cu);
    ctx->pc = 0x3FAA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FAA34u;
    // 0x3faa38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402E78u, 0x3FAA34u, 0x3FAA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FAA3Cu;
label_3faa3c:
    // 0x3faa3c: 0xae2206ec  sw          $v0, 0x6EC($s1)
    ctx->pc = 0x3faa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1772), GPR_U32(ctx, 2));
label_3faa40:
    // 0x3faa40: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x3faa40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3faa44:
    // 0x3faa44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3faa44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3faa48:
    // 0x3faa48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3faa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3faa4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3faa4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3faa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3faa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3faa54: 0x3e00008  jr          $ra
    ctx->pc = 0x3FAA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FAA54u;
        // 0x3faa58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FAA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FAA5Cu;
    // 0x3faa5c: 0x0  nop
    ctx->pc = 0x3faa5cu;
    // NOP
}
