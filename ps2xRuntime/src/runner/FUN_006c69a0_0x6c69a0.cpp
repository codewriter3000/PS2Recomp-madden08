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

// Function: FUN_006c69a0
// Address: 0x6c69a0 - 0x6c6a68
void FUN_006c69a0_0x6c69a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c69a0_0x6c69a0");
#endif

    switch (ctx->pc) {
        case 0x6c69e0u: goto label_6c69e0;
        case 0x6c6a0cu: goto label_6c6a0c;
        default: break;
    }

    ctx->pc = 0x6c69a0u;

    // 0x6c69a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c69a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c69a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c69a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c69a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c69a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c69ac: 0x2443c9b8  addiu       $v1, $v0, -0x3648
    ctx->pc = 0x6c69acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
    // 0x6c69b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c69b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c69b4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6c69b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c69b8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6c69b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6c69bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c69bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c69c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c69c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c69c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c69c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c69c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c69c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c69cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6c69ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c69d0: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x6c69d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86C9BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C9BCu, _value); } while (0);
    // 0x6c69d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C69D4u;
    {
        const bool branch_taken_0x6c69d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C69D4u;
        // 0x6c69d8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c69d4) {
            ctx->pc = 0x6C69E4u;
            goto label_6c69e4;
        }
    }
    ctx->pc = 0x6C69DCu;
    // 0x6c69dc: 0x0  nop
    ctx->pc = 0x6c69dcu;
    // NOP
label_6c69e0:
    // 0x6c69e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c69e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6c69e4:
    // 0x6c69e4: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C69E4u;
    {
        const bool branch_taken_0x6c69e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C69E4u;
        // 0x6c69e8: 0x9782bc4c  lhu         $v0, -0x43B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c69e4) {
            ctx->pc = 0x6C6A20u;
            goto label_6c6a20;
        }
    }
    ctx->pc = 0x6C69ECu;
    // 0x6c69ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6c69ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6c69f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C69F0u;
    {
        const bool branch_taken_0x6c69f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C69F0u;
        // 0x6c69f4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c69f0) {
            ctx->pc = 0x6C6A18u;
            goto label_6c6a18;
        }
    }
    ctx->pc = 0x6C69F8u;
    // 0x6c69f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c69f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c69fc: 0x24a568c0  addiu       $a1, $a1, 0x68C0
    ctx->pc = 0x6c69fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26816));
    // 0x6c6a00: 0x2626c9b8  addiu       $a2, $s1, -0x3648
    ctx->pc = 0x6c6a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953400));
    // 0x6c6a04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C6A04u;
    SET_GPR_U32(ctx, 31, 0x6C6A0Cu);
    ctx->pc = 0x6C6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6A04u;
    // 0x6c6a08: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C6A04u, 0x6C6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6A0Cu;
label_6c6a0c:
    // 0x6c6a0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6c6a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c6a10: 0x1472fff3  bne         $v1, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x6C6A10u;
    {
        const bool branch_taken_0x6c6a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x6C6A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A10u;
        // 0x6c6a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a10) {
            ctx->pc = 0x6C69E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c69e0;
        }
    }
    ctx->pc = 0x6C6A18u;
label_6c6a18:
    // 0x6c6a18: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C6A18u;
    {
        const bool branch_taken_0x6c6a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A18u;
        // 0x6c6a1c: 0x9782bc4c  lhu         $v0, -0x43B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a18) {
            ctx->pc = 0x6C6A40u;
            goto label_6c6a40;
        }
    }
    ctx->pc = 0x6C6A20u;
label_6c6a20:
    // 0x6c6a20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6c6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6c6a24: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6A24u;
    {
        const bool branch_taken_0x6c6a24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A24u;
        // 0x6c6a28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a24) {
            ctx->pc = 0x6C6A3Cu;
            goto label_6c6a3c;
        }
    }
    ctx->pc = 0x6C6A2Cu;
    // 0x6c6a2c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6A2Cu;
    {
        const bool branch_taken_0x6c6a2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A2Cu;
        // 0x6c6a30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a2c) {
            ctx->pc = 0x6C6A3Cu;
            goto label_6c6a3c;
        }
    }
    ctx->pc = 0x6C6A34u;
    // 0x6c6a34: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6A34u;
    {
        const bool branch_taken_0x6c6a34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c6a34) {
            ctx->pc = 0x6C6A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C6A34u;
            // 0x6c6a38: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C6A4Cu;
            goto label_6c6a4c;
        }
    }
    ctx->pc = 0x6C6A3Cu;
label_6c6a3c:
    // 0x6c6a3c: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c6a3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
label_6c6a40:
    // 0x6c6a40: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C6A40u;
    {
        const bool branch_taken_0x6c6a40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A40u;
        // 0x6c6a44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6a40) {
            ctx->pc = 0x6C6A50u;
            goto label_6c6a50;
        }
    }
    ctx->pc = 0x6C6A48u;
    // 0x6c6a48: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x6c6a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6c6a4c:
    // 0x6c6a4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6c6a4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c6a50:
    // 0x6c6a50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c6a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c6a54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c6a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c6a58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c6a58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6a5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c6a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6a60: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6A60u;
        // 0x6c6a64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C6A68u;
}
