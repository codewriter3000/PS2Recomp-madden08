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

// Function: FUN_003c8990
// Address: 0x3c8990 - 0x3c8a70
void FUN_003c8990_0x3c8990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8990_0x3c8990");
#endif

    switch (ctx->pc) {
        case 0x3c89b4u: goto label_3c89b4;
        case 0x3c8a40u: goto label_3c8a40;
        case 0x3c8a5cu: goto label_3c8a5c;
        default: break;
    }

    ctx->pc = 0x3c8990u;

    // 0x3c8990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c899c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c899cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c89a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c89a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c89a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c89a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c89a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c89a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c89ac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C89ACu;
    SET_GPR_U32(ctx, 31, 0x3C89B4u);
    ctx->pc = 0x3C89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C89ACu;
    // 0x3c89b0: 0x8e240060  lw          $a0, 0x60($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C89ACu, 0x3C89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C89B4u;
label_3c89b4:
    // 0x3c89b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c89b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c89b8: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3C89B8u;
    {
        const bool branch_taken_0x3c89b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89B8u;
        // 0x3c89bc: 0xae200060  sw          $zero, 0x60($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89b8) {
            ctx->pc = 0x3C8A14u;
            goto label_3c8a14;
        }
    }
    ctx->pc = 0x3C89C0u;
    // 0x3c89c0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c89c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c89c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C89C4u;
    {
        const bool branch_taken_0x3c89c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C89C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89C4u;
        // 0x3c89c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89c4) {
            ctx->pc = 0x3C89DCu;
            goto label_3c89dc;
        }
    }
    ctx->pc = 0x3C89CCu;
    // 0x3c89cc: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3C89CCu;
    {
        const bool branch_taken_0x3c89cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89CCu;
        // 0x3c89d0: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89cc) {
            ctx->pc = 0x3C8A04u;
            goto label_3c8a04;
        }
    }
    ctx->pc = 0x3C89D4u;
    // 0x3c89d4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3C89D4u;
    {
        const bool branch_taken_0x3c89d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89D4u;
        // 0x3c89d8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89d4) {
            ctx->pc = 0x3C8A48u;
            goto label_3c8a48;
        }
    }
    ctx->pc = 0x3C89DCu;
label_3c89dc:
    // 0x3c89dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c89e0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3C89E0u;
    {
        const bool branch_taken_0x3c89e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89E0u;
        // 0x3c89e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89e0) {
            ctx->pc = 0x3C8A28u;
            goto label_3c8a28;
        }
    }
    ctx->pc = 0x3C89E8u;
    // 0x3c89e8: 0x56020017  bnel        $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3C89E8u;
    {
        const bool branch_taken_0x3c89e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c89e8) {
            ctx->pc = 0x3C89ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C89E8u;
            // 0x3c89ec: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8A48u;
            goto label_3c8a48;
        }
    }
    ctx->pc = 0x3C89F0u;
    // 0x3c89f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c89f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c89f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c89f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c89f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c89f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c89fc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3C89FCu;
    {
        const bool branch_taken_0x3c89fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C89FCu;
        // 0x3c8a00: 0x24a5acb8  addiu       $a1, $a1, -0x5348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c89fc) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A04u;
label_3c8a04:
    // 0x3c8a04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8a0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C8A0Cu;
    {
        const bool branch_taken_0x3c8a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A0Cu;
        // 0x3c8a10: 0x24a5acd0  addiu       $a1, $a1, -0x5330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a0c) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A14u;
label_3c8a14:
    // 0x3c8a14: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8a18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8a1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8a20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8A20u;
    {
        const bool branch_taken_0x3c8a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A20u;
        // 0x3c8a24: 0x24a5ace8  addiu       $a1, $a1, -0x5318 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a20) {
            ctx->pc = 0x3C8A38u;
            goto label_3c8a38;
        }
    }
    ctx->pc = 0x3C8A28u;
label_3c8a28:
    // 0x3c8a28: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8a2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8a34: 0x24a5ad00  addiu       $a1, $a1, -0x5300
    ctx->pc = 0x3c8a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946048));
label_3c8a38:
    // 0x3c8a38: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8A38u;
    SET_GPR_U32(ctx, 31, 0x3C8A40u);
    ctx->pc = 0x3C8A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A38u;
    // 0x3c8a3c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8A38u, 0x3C8A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A40u;
label_3c8a40:
    // 0x3c8a40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8A40u;
    {
        const bool branch_taken_0x3c8a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A40u;
        // 0x3c8a44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8a40) {
            ctx->pc = 0x3C8A60u;
            goto label_3c8a60;
        }
    }
    ctx->pc = 0x3C8A48u;
label_3c8a48:
    // 0x3c8a48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8a48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8a50: 0x24a5ad20  addiu       $a1, $a1, -0x52E0
    ctx->pc = 0x3c8a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946080));
    // 0x3c8a54: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8A54u;
    SET_GPR_U32(ctx, 31, 0x3C8A5Cu);
    ctx->pc = 0x3C8A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8A54u;
    // 0x3c8a58: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8A54u, 0x3C8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8A5Cu;
label_3c8a5c:
    // 0x3c8a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c8a60:
    // 0x3c8a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c8a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8a68: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8A68u;
        // 0x3c8a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8A70u;
}
