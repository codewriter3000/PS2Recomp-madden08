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

// Function: FUN_00684050
// Address: 0x684050 - 0x684118
void FUN_00684050_0x684050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00684050_0x684050");
#endif

    switch (ctx->pc) {
        case 0x6840b8u: goto label_6840b8;
        case 0x6840e0u: goto label_6840e0;
        case 0x684104u: goto label_684104;
        default: break;
    }

    ctx->pc = 0x684050u;

    // 0x684050: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x684050u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684054: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x684054u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x684058: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x684058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68405c: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x68405cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x684060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x684060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x684064: 0x24a5b018  addiu       $a1, $a1, -0x4FE8
    ctx->pc = 0x684064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946840));
    // 0x684068: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x684068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68406c: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x68406cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x684070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x684070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x684074: 0x2508ae50  addiu       $t0, $t0, -0x51B0
    ctx->pc = 0x684074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946384));
    // 0x684078: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x684078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x68407c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x68407cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x684080: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x684080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x684084: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x684084u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x684088: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x684088u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68408c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x684090: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x684090u;
    {
        const bool branch_taken_0x684090 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x684094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684090u;
        // 0x684094: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684090) {
            ctx->pc = 0x6840E8u;
            goto label_6840e8;
        }
    }
    ctx->pc = 0x684098u;
    // 0x684098: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x684098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x68409c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x68409Cu;
    {
        const bool branch_taken_0x68409c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68409c) {
            ctx->pc = 0x6840A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68409Cu;
            // 0x6840a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x684108u;
            goto label_684108;
        }
    }
    ctx->pc = 0x6840A4u;
    // 0x6840a4: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x6840A4u;
    {
        const bool branch_taken_0x6840a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6840a4) {
            ctx->pc = 0x6840A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6840A4u;
            // 0x6840a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x684108u;
            goto label_684108;
        }
    }
    ctx->pc = 0x6840ACu;
    // 0x6840ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6840acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6840b0: 0xc1a0e2a  jal         func_6838A8
    ctx->pc = 0x6840B0u;
    SET_GPR_U32(ctx, 31, 0x6840B8u);
    ctx->pc = 0x6840B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6840B0u;
    // 0x6840b4: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6838A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6838A8u, 0x6840B0u, 0x6840B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6840B8u;
label_6840b8:
    // 0x6840b8: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x6840b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x6840bc: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x6840bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x6840c0: 0x12030010  beq         $s0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6840C0u;
    {
        const bool branch_taken_0x6840c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6840C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6840C0u;
        // 0x6840c4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6840c0) {
            ctx->pc = 0x684104u;
            goto label_684104;
        }
    }
    ctx->pc = 0x6840C8u;
    // 0x6840c8: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x6840c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x6840cc: 0x34424f50  ori         $v0, $v0, 0x4F50
    ctx->pc = 0x6840ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20304);
    // 0x6840d0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6840D0u;
    {
        const bool branch_taken_0x6840d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6840D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6840D0u;
        // 0x6840d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6840d0) {
            ctx->pc = 0x684104u;
            goto label_684104;
        }
    }
    ctx->pc = 0x6840D8u;
    // 0x6840d8: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x6840D8u;
    SET_GPR_U32(ctx, 31, 0x6840E0u);
    ctx->pc = 0x6840DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6840D8u;
    // 0x6840dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x6840D8u, 0x6840E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6840E0u;
label_6840e0:
    // 0x6840e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6840E0u;
    {
        const bool branch_taken_0x6840e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6840E0u;
        // 0x6840e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6840e0) {
            ctx->pc = 0x684108u;
            goto label_684108;
        }
    }
    ctx->pc = 0x6840E8u;
label_6840e8:
    // 0x6840e8: 0x19200006  blez        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6840E8u;
    {
        const bool branch_taken_0x6840e8 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x6840ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6840E8u;
        // 0x6840ec: 0x29220003  slti        $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6840e8) {
            ctx->pc = 0x684104u;
            goto label_684104;
        }
    }
    ctx->pc = 0x6840F0u;
    // 0x6840f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6840F0u;
    {
        const bool branch_taken_0x6840f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6840F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6840F0u;
        // 0x6840f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6840f0) {
            ctx->pc = 0x684104u;
            goto label_684104;
        }
    }
    ctx->pc = 0x6840F8u;
    // 0x6840f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6840f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6840fc: 0xc067f02  jal         func_19FC08
    ctx->pc = 0x6840FCu;
    SET_GPR_U32(ctx, 31, 0x684104u);
    ctx->pc = 0x684100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6840FCu;
    // 0x684100: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC08u, 0x6840FCu, 0x684104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684104u;
label_684104:
    // 0x684104: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x684104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_684108:
    // 0x684108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x684108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68410c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68410cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684110: 0x3e00008  jr          $ra
    ctx->pc = 0x684110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684110u;
        // 0x684114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684118u;
}
