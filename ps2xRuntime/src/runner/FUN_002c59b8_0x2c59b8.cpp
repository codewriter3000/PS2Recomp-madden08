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

// Function: FUN_002c59b8
// Address: 0x2c59b8 - 0x2c5a40
void FUN_002c59b8_0x2c59b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c59b8_0x2c59b8");
#endif

    switch (ctx->pc) {
        case 0x2c59b8u: goto label_2c59b8;
        case 0x2c59bcu: goto label_2c59bc;
        case 0x2c59c0u: goto label_2c59c0;
        case 0x2c59c4u: goto label_2c59c4;
        case 0x2c59c8u: goto label_2c59c8;
        case 0x2c59ccu: goto label_2c59cc;
        case 0x2c59d0u: goto label_2c59d0;
        case 0x2c59d4u: goto label_2c59d4;
        case 0x2c59d8u: goto label_2c59d8;
        case 0x2c59dcu: goto label_2c59dc;
        case 0x2c59e0u: goto label_2c59e0;
        case 0x2c59e4u: goto label_2c59e4;
        case 0x2c59e8u: goto label_2c59e8;
        case 0x2c59ecu: goto label_2c59ec;
        case 0x2c59f0u: goto label_2c59f0;
        case 0x2c59f4u: goto label_2c59f4;
        case 0x2c59f8u: goto label_2c59f8;
        case 0x2c59fcu: goto label_2c59fc;
        case 0x2c5a00u: goto label_2c5a00;
        case 0x2c5a04u: goto label_2c5a04;
        case 0x2c5a08u: goto label_2c5a08;
        case 0x2c5a0cu: goto label_2c5a0c;
        case 0x2c5a10u: goto label_2c5a10;
        case 0x2c5a14u: goto label_2c5a14;
        case 0x2c5a18u: goto label_2c5a18;
        case 0x2c5a1cu: goto label_2c5a1c;
        case 0x2c5a20u: goto label_2c5a20;
        case 0x2c5a24u: goto label_2c5a24;
        case 0x2c5a28u: goto label_2c5a28;
        case 0x2c5a2cu: goto label_2c5a2c;
        case 0x2c5a30u: goto label_2c5a30;
        case 0x2c5a34u: goto label_2c5a34;
        case 0x2c5a38u: goto label_2c5a38;
        case 0x2c5a3cu: goto label_2c5a3c;
        default: break;
    }

    ctx->pc = 0x2c59b8u;

label_2c59b8:
    // 0x2c59b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c59b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2c59bc:
    // 0x2c59bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c59bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2c59c0:
    // 0x2c59c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c59c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2c59c4:
    // 0x2c59c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c59c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c59c8:
    // 0x2c59c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c59c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2c59cc:
    // 0x2c59cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c59ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c59d0:
    // 0x2c59d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c59d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2c59d4:
    // 0x2c59d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2c59d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2c59d8:
    // 0x2c59d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c59d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2c59dc:
    // 0x2c59dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c59dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c59e0:
    // 0x2c59e0: 0xc0b131a  jal         func_2C4C68
label_2c59e4:
    if (ctx->pc == 0x2C59E4u) {
        ctx->pc = 0x2C59E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59E0u;
        // 0x2c59e4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C59E8u;
        goto label_2c59e8;
    }
    ctx->pc = 0x2C59E0u;
    SET_GPR_U32(ctx, 31, 0x2C59E8u);
    ctx->pc = 0x2C59E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C59E0u;
    // 0x2c59e4: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C59E0u, 0x2C59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C59E8u;
label_2c59e8:
    // 0x2c59e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c59e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c59ec:
    // 0x2c59ec: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_2c59f0:
    if (ctx->pc == 0x2C59F0u) {
        ctx->pc = 0x2C59F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59ECu;
        // 0x2c59f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C59F4u;
        goto label_2c59f4;
    }
    ctx->pc = 0x2C59ECu;
    {
        const bool branch_taken_0x2c59ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c59ec) {
            ctx->pc = 0x2C59F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C59ECu;
            // 0x2c59f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A24u;
            goto label_2c5a24;
        }
    }
    ctx->pc = 0x2C59F4u;
label_2c59f4:
    // 0x2c59f4: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2c59f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2c59f8:
    // 0x2c59f8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_2c59fc:
    if (ctx->pc == 0x2C59FCu) {
        ctx->pc = 0x2C59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C59F8u;
        // 0x2c59fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A00u;
        goto label_2c5a00;
    }
    ctx->pc = 0x2C59F8u;
    {
        const bool branch_taken_0x2c59f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c59f8) {
            ctx->pc = 0x2C59FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C59F8u;
            // 0x2c59fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5A24u;
            goto label_2c5a24;
        }
    }
    ctx->pc = 0x2C5A00u;
label_2c5a00:
    // 0x2c5a00: 0xc0b1c22  jal         func_2C7088
label_2c5a04:
    if (ctx->pc == 0x2C5A04u) {
        ctx->pc = 0x2C5A08u;
        goto label_2c5a08;
    }
    ctx->pc = 0x2C5A00u;
    SET_GPR_U32(ctx, 31, 0x2C5A08u);
    ctx->pc = 0x2C7088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7088u, 0x2C5A00u, 0x2C5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A08u;
label_2c5a08:
    // 0x2c5a08: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x2c5a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2c5a0c:
    // 0x2c5a0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a10:
    // 0x2c5a10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c5a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a14:
    // 0x2c5a14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c5a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a18:
    // 0x2c5a18: 0x40f809  jalr        $v0
label_2c5a1c:
    if (ctx->pc == 0x2C5A1Cu) {
        ctx->pc = 0x2C5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A18u;
        // 0x2c5a1c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A20u;
        goto label_2c5a20;
    }
    ctx->pc = 0x2C5A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5A20u);
        ctx->pc = 0x2C5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A18u;
        // 0x2c5a1c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5A18u, 0x2C5A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5A20u;
label_2c5a20:
    // 0x2c5a20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c5a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2c5a24:
    // 0x2c5a24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c5a24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c5a28:
    // 0x2c5a28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c5a28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c5a2c:
    // 0x2c5a2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c5a2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c5a30:
    // 0x2c5a30: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c5a30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c5a34:
    // 0x2c5a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c5a38:
    // 0x2c5a38: 0x3e00008  jr          $ra
label_2c5a3c:
    if (ctx->pc == 0x2C5A3Cu) {
        ctx->pc = 0x2C5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A38u;
        // 0x2c5a3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A40u;
        goto label_fallthrough_0x2c5a38;
    }
    ctx->pc = 0x2C5A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A38u;
        // 0x2c5a3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c5a38:
    ctx->pc = 0x2C5A40u;
}
