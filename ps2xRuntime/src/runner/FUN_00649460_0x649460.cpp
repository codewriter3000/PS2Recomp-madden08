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

// Function: FUN_00649460
// Address: 0x649460 - 0x649538
void FUN_00649460_0x649460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00649460_0x649460");
#endif

    switch (ctx->pc) {
        case 0x64949cu: goto label_64949c;
        case 0x6494c8u: goto label_6494c8;
        default: break;
    }

    ctx->pc = 0x649460u;

    // 0x649460: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x649460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x649464: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x649464u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x649468: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x649468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x64946c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x64946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x649470: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x649470u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649474: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x649474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x649478: 0x59c03  sra         $s3, $a1, 16
    ctx->pc = 0x649478u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 5), 16));
    // 0x64947c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x64947cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x649480: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x649480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x649484: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x649484u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x649488: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x649488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x64948c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x64948cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x649490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x649490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x649494: 0xc192daa  jal         func_64B6A8
    ctx->pc = 0x649494u;
    SET_GPR_U32(ctx, 31, 0x64949Cu);
    ctx->pc = 0x649498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649494u;
    // 0x649498: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64B6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B6A8u, 0x649494u, 0x64949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64949Cu;
label_64949c:
    // 0x64949c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x64949cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x6494a0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x6494a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6494a4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6494a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6494a8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6494A8u;
    {
        const bool branch_taken_0x6494a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6494ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6494A8u;
        // 0x6494ac: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6494a8) {
            ctx->pc = 0x64950Cu;
            goto label_64950c;
        }
    }
    ctx->pc = 0x6494B0u;
    // 0x6494b0: 0x8f85a058  lw          $a1, -0x5FA8($gp)
    ctx->pc = 0x6494b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942808)));
    // 0x6494b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6494b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6494b8: 0x8f83a054  lw          $v1, -0x5FAC($gp)
    ctx->pc = 0x6494b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942804)));
    // 0x6494bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6494BCu;
    {
        const bool branch_taken_0x6494bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6494C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6494BCu;
        // 0x6494c0: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6494bc) {
            ctx->pc = 0x6494E4u;
            goto label_6494e4;
        }
    }
    ctx->pc = 0x6494C4u;
    // 0x6494c4: 0x0  nop
    ctx->pc = 0x6494c4u;
    // NOP
label_6494c8:
    // 0x6494c8: 0x16120004  bne         $s0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6494C8u;
    {
        const bool branch_taken_0x6494c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x6494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6494C8u;
        // 0x6494cc: 0x90710001  lbu         $s1, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6494c8) {
            ctx->pc = 0x6494DCu;
            goto label_6494dc;
        }
    }
    ctx->pc = 0x6494D0u;
    // 0x6494d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6494d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6494d4: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x6494d4u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
    // 0x6494d8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x6494d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_6494dc:
    // 0x6494dc: 0x24630009  addiu       $v1, $v1, 0x9
    ctx->pc = 0x6494dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x6494e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x6494e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_6494e4:
    // 0x6494e4: 0x16120003  bne         $s0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6494E4u;
    {
        const bool branch_taken_0x6494e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x6494E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6494E4u;
        // 0x6494e8: 0x285102b  sltu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6494e4) {
            ctx->pc = 0x6494F4u;
            goto label_6494f4;
        }
    }
    ctx->pc = 0x6494ECu;
    // 0x6494ec: 0x12b30003  beq         $s5, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6494ECu;
    {
        const bool branch_taken_0x6494ec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        if (branch_taken_0x6494ec) {
            ctx->pc = 0x6494FCu;
            goto label_6494fc;
        }
    }
    ctx->pc = 0x6494F4u;
label_6494f4:
    // 0x6494f4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x6494F4u;
    {
        const bool branch_taken_0x6494f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6494f4) {
            ctx->pc = 0x6494F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6494F4u;
            // 0x6494f8: 0x90700000  lbu         $s0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6494C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6494c8;
        }
    }
    ctx->pc = 0x6494FCu;
label_6494fc:
    // 0x6494fc: 0x56120004  bnel        $s0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6494FCu;
    {
        const bool branch_taken_0x6494fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x6494fc) {
            ctx->pc = 0x649500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6494FCu;
            // 0x649500: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x649510u;
            goto label_649510;
        }
    }
    ctx->pc = 0x649504u;
    // 0x649504: 0x12b30003  beq         $s5, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x649504u;
    {
        const bool branch_taken_0x649504 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x649508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649504u;
        // 0x649508: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649504) {
            ctx->pc = 0x649514u;
            goto label_649514;
        }
    }
    ctx->pc = 0x64950Cu;
label_64950c:
    // 0x64950c: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x64950cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_649510:
    // 0x649510: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x649510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_649514:
    // 0x649514: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x649514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x649518: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x649518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64951c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x64951cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x649520: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x649520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x649524: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x649524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x649528: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x649528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64952c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64952cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x649530: 0x3e00008  jr          $ra
    ctx->pc = 0x649530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x649534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649530u;
        // 0x649534: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x649530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x649538u;
}
