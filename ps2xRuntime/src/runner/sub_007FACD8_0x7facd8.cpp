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

// Function: sub_007FACD8
// Address: 0x7facd8 - 0x7fad90
void sub_007FACD8_0x7facd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FACD8_0x7facd8");
#endif

    switch (ctx->pc) {
        case 0x7fad00u: goto label_7fad00;
        case 0x7fad50u: goto label_7fad50;
        default: break;
    }

    ctx->pc = 0x7facd8u;

    // 0x7facd8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7facd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7facdc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7facdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7face0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7face0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7face4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7face4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7face8: 0x2442d5c8  addiu       $v0, $v0, -0x2A38
    ctx->pc = 0x7face8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956488));
    // 0x7facec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7facecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D5CCu));
    // 0x7facf0: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7FACF0u;
    {
        const bool branch_taken_0x7facf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7FACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FACF0u;
        // 0x7facf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7facf0) {
            ctx->pc = 0x7FAD20u;
            goto label_7fad20;
        }
    }
    ctx->pc = 0x7FACF8u;
    // 0x7facf8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7facf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7facfc: 0x0  nop
    ctx->pc = 0x7facfcu;
    // NOP
label_7fad00:
    // 0x7fad00: 0x2cc2000f  sltiu       $v0, $a2, 0xF
    ctx->pc = 0x7fad00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x7fad04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FAD04u;
    {
        const bool branch_taken_0x7fad04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD04u;
        // 0x7fad08: 0x24e2d5c8  addiu       $v0, $a3, -0x2A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad04) {
            ctx->pc = 0x7FAD24u;
            goto label_7fad24;
        }
    }
    ctx->pc = 0x7FAD0Cu;
    // 0x7fad0c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x7fad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7fad10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fad14: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7fad14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fad18: 0x54a4fff9  bnel        $a1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FAD18u;
    {
        const bool branch_taken_0x7fad18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x7fad18) {
            ctx->pc = 0x7FAD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAD18u;
            // 0x7fad1c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAD00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fad00;
        }
    }
    ctx->pc = 0x7FAD20u;
label_7fad20:
    // 0x7fad20: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x7fad20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7fad24:
    // 0x7fad24: 0x15200017  bnez        $t1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7FAD24u;
    {
        const bool branch_taken_0x7fad24 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD24u;
        // 0x7fad28: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad24) {
            ctx->pc = 0x7FAD84u;
            goto label_7fad84;
        }
    }
    ctx->pc = 0x7FAD2Cu;
    // 0x7fad2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7fad2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fad30: 0x8c62d5cc  lw          $v0, -0x2A34($v1)
    ctx->pc = 0x7fad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956492)));
    // 0x7fad34: 0x3c0b0096  lui         $t3, 0x96
    ctx->pc = 0x7fad34u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)150 << 16));
    // 0x7fad38: 0x2467d5cc  addiu       $a3, $v1, -0x2A34
    ctx->pc = 0x7fad38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956492));
    // 0x7fad3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FAD3Cu;
    {
        const bool branch_taken_0x7fad3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD3Cu;
        // 0x7fad40: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad3c) {
            ctx->pc = 0x7FAD50u;
            goto label_7fad50;
        }
    }
    ctx->pc = 0x7FAD44u;
    // 0x7fad44: 0xaceafffc  sw          $t2, -0x4($a3)
    ctx->pc = 0x7fad44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294967292), GPR_U32(ctx, 10));
    // 0x7fad48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7FAD48u;
    {
        const bool branch_taken_0x7fad48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD48u;
        // 0x7fad4c: 0xac65d5cc  sw          $a1, -0x2A34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294956492), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad48) {
            ctx->pc = 0x7FAD7Cu;
            goto label_7fad7c;
        }
    }
    ctx->pc = 0x7FAD50u;
label_7fad50:
    // 0x7fad50: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7fad50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7fad54: 0x2cc8000f  sltiu       $t0, $a2, 0xF
    ctx->pc = 0x7fad54u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x7fad58: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FAD58u;
    {
        const bool branch_taken_0x7fad58 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD58u;
        // 0x7fad5c: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad58) {
            ctx->pc = 0x7FAD7Cu;
            goto label_7fad7c;
        }
    }
    ctx->pc = 0x7FAD60u;
    // 0x7fad60: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7fad60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7fad64: 0x2564d5c8  addiu       $a0, $t3, -0x2A38
    ctx->pc = 0x7fad64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294956488));
    // 0x7fad68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FAD68u;
    {
        const bool branch_taken_0x7fad68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD68u;
        // 0x7fad6c: 0x618c0  sll         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fad68) {
            ctx->pc = 0x7FAD50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fad50;
        }
    }
    ctx->pc = 0x7FAD70u;
    // 0x7fad70: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x7fad70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7fad74: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x7fad74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x7fad78: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x7fad78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_7fad7c:
    // 0x7fad7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7fad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7fad80: 0x48480a  movz        $t1, $v0, $t0
    ctx->pc = 0x7fad80u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
label_7fad84:
    // 0x7fad84: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAD84u;
        // 0x7fad88: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FAD8Cu;
    // 0x7fad8c: 0x0  nop
    ctx->pc = 0x7fad8cu;
    // NOP
}
