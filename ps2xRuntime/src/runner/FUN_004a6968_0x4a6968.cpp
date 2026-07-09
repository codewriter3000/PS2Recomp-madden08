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

// Function: FUN_004a6968
// Address: 0x4a6968 - 0x4a6a30
void FUN_004a6968_0x4a6968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6968_0x4a6968");
#endif

    switch (ctx->pc) {
        case 0x4a6988u: goto label_4a6988;
        case 0x4a6990u: goto label_4a6990;
        case 0x4a69a0u: goto label_4a69a0;
        case 0x4a69b8u: goto label_4a69b8;
        case 0x4a69d0u: goto label_4a69d0;
        default: break;
    }

    ctx->pc = 0x4a6968u;

    // 0x4a6968: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a6968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a696c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a6970: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a6970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a6974: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a6974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6978: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a6978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a697c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a697cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a6984: 0x0  nop
    ctx->pc = 0x4a6984u;
    // NOP
label_4a6988:
    // 0x4a6988: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x4A6988u;
    SET_GPR_U32(ctx, 31, 0x4A6990u);
    ctx->pc = 0x4A698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6988u;
    // 0x4a698c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x4A6988u, 0x4A6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6990u;
label_4a6990:
    // 0x4a6990: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A6990u;
    {
        const bool branch_taken_0x4a6990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6990u;
        // 0x4a6994: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6990) {
            ctx->pc = 0x4A6A08u;
            goto label_4a6a08;
        }
    }
    ctx->pc = 0x4A6998u;
    // 0x4a6998: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A6998u;
    SET_GPR_U32(ctx, 31, 0x4A69A0u);
    ctx->pc = 0x4A699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6998u;
    // 0x4a699c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A6998u, 0x4A69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A69A0u;
label_4a69a0:
    // 0x4a69a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a69a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a69a4: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4A69A4u;
    {
        const bool branch_taken_0x4a69a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A69A4u;
        // 0x4a69a8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a69a4) {
            ctx->pc = 0x4A6A08u;
            goto label_4a6a08;
        }
    }
    ctx->pc = 0x4A69ACu;
    // 0x4a69ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a69acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a69b0: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A69B0u;
    SET_GPR_U32(ctx, 31, 0x4A69B8u);
    ctx->pc = 0x4A69B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A69B0u;
    // 0x4a69b4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A69B0u, 0x4A69B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A69B8u;
label_4a69b8:
    // 0x4a69b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a69b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a69bc: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x4a69bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4a69c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4A69C0u;
    {
        const bool branch_taken_0x4a69c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A69C0u;
        // 0x4a69c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a69c0) {
            ctx->pc = 0x4A6A04u;
            goto label_4a6a04;
        }
    }
    ctx->pc = 0x4A69C8u;
    // 0x4a69c8: 0x260600ec  addiu       $a2, $s0, 0xEC
    ctx->pc = 0x4a69c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a69cc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x4a69ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_4a69d0:
    // 0x4a69d0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4a69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4a69d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a69d8: 0x14720005  bne         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A69D8u;
    {
        const bool branch_taken_0x4a69d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A69DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A69D8u;
        // 0x4a69dc: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a69d8) {
            ctx->pc = 0x4A69F0u;
            goto label_4a69f0;
        }
    }
    ctx->pc = 0x4A69E0u;
    // 0x4a69e0: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a69e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a69e4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x4a69e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x4a69e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4A69E8u;
    {
        const bool branch_taken_0x4a69e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A69E8u;
        // 0x4a69ec: 0xae0201c4  sw          $v0, 0x1C4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a69e8) {
            ctx->pc = 0x4A6A18u;
            goto label_4a6a18;
        }
    }
    ctx->pc = 0x4A69F0u;
label_4a69f0:
    // 0x4a69f0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x4a69f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4a69f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x4a69f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a69f8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4a69f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a69fc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4A69FCu;
    {
        const bool branch_taken_0x4a69fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A6A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A69FCu;
        // 0x4a6a00: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a69fc) {
            ctx->pc = 0x4A69D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a69d0;
        }
    }
    ctx->pc = 0x4A6A04u;
label_4a6a04:
    // 0x4a6a04: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a6a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a6a08:
    // 0x4a6a08: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4a6a08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a6a0c: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x4a6a0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a6a10: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x4A6A10u;
    {
        const bool branch_taken_0x4a6a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a6a10) {
            ctx->pc = 0x4A6988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6988;
        }
    }
    ctx->pc = 0x4A6A18u;
label_4a6a18:
    // 0x4a6a18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a6a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6a1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a6a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a6a20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a6a20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6a28: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6A28u;
        // 0x4a6a2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6A30u;
}
