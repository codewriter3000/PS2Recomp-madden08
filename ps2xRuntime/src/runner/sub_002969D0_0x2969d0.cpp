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

// Function: sub_002969D0
// Address: 0x2969d0 - 0x296a60
void sub_002969D0_0x2969d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002969D0_0x2969d0");
#endif

    switch (ctx->pc) {
        case 0x296a20u: goto label_296a20;
        case 0x296a34u: goto label_296a34;
        case 0x296a48u: goto label_296a48;
        default: break;
    }

    ctx->pc = 0x2969d0u;

    // 0x2969d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2969d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2969d4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2969d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2969d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2969d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2969dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2969dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2969e0: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2969E0u;
    {
        const bool branch_taken_0x2969e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2969E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969E0u;
        // 0x2969e4: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969e0) {
            ctx->pc = 0x296A28u;
            goto label_296a28;
        }
    }
    ctx->pc = 0x2969E8u;
    // 0x2969e8: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2969e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2969ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2969ECu;
    {
        const bool branch_taken_0x2969ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2969F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969ECu;
        // 0x2969f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969ec) {
            ctx->pc = 0x296A04u;
            goto label_296a04;
        }
    }
    ctx->pc = 0x2969F4u;
    // 0x2969f4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2969F4u;
    {
        const bool branch_taken_0x2969f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2969F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969F4u;
        // 0x2969f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969f4) {
            ctx->pc = 0x296A14u;
            goto label_296a14;
        }
    }
    ctx->pc = 0x2969FCu;
    // 0x2969fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2969FCu;
    {
        const bool branch_taken_0x2969fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2969FCu;
        // 0x296a00: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2969fc) {
            ctx->pc = 0x296A54u;
            goto label_296a54;
        }
    }
    ctx->pc = 0x296A04u;
label_296a04:
    // 0x296a04: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x296A04u;
    {
        const bool branch_taken_0x296a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x296A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A04u;
        // 0x296a08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a04) {
            ctx->pc = 0x296A3Cu;
            goto label_296a3c;
        }
    }
    ctx->pc = 0x296A0Cu;
    // 0x296a0c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x296A0Cu;
    {
        const bool branch_taken_0x296a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A0Cu;
        // 0x296a10: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a0c) {
            ctx->pc = 0x296A54u;
            goto label_296a54;
        }
    }
    ctx->pc = 0x296A14u;
label_296a14:
    // 0x296a14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296a18: 0xc0a54b4  jal         func_2952D0
    ctx->pc = 0x296A18u;
    SET_GPR_U32(ctx, 31, 0x296A20u);
    ctx->pc = 0x296A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296A18u;
    // 0x296a1c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2952D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2952D0u, 0x296A18u, 0x296A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296A20u;
label_296a20:
    // 0x296a20: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x296A20u;
    {
        const bool branch_taken_0x296a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A20u;
        // 0x296a24: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a20) {
            ctx->pc = 0x296A4Cu;
            goto label_296a4c;
        }
    }
    ctx->pc = 0x296A28u;
label_296a28:
    // 0x296a28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296a2c: 0xc0a5552  jal         func_295548
    ctx->pc = 0x296A2Cu;
    SET_GPR_U32(ctx, 31, 0x296A34u);
    ctx->pc = 0x296A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296A2Cu;
    // 0x296a30: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295548u, 0x296A2Cu, 0x296A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296A34u;
label_296a34:
    // 0x296a34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x296A34u;
    {
        const bool branch_taken_0x296a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A34u;
        // 0x296a38: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a34) {
            ctx->pc = 0x296A4Cu;
            goto label_296a4c;
        }
    }
    ctx->pc = 0x296A3Cu;
label_296a3c:
    // 0x296a3c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296a40: 0xc0a5566  jal         func_295598
    ctx->pc = 0x296A40u;
    SET_GPR_U32(ctx, 31, 0x296A48u);
    ctx->pc = 0x296A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296A40u;
    // 0x296a44: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295598u, 0x296A40u, 0x296A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296A48u;
label_296a48:
    // 0x296a48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x296a48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_296a4c:
    // 0x296a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x296a50: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x296a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_296a54:
    // 0x296a54: 0x3e00008  jr          $ra
    ctx->pc = 0x296A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A54u;
        // 0x296a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296A5Cu;
    // 0x296a5c: 0x0  nop
    ctx->pc = 0x296a5cu;
    // NOP
}
