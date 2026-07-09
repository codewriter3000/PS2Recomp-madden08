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

// Function: sub_008469C8
// Address: 0x8469c8 - 0x846a90
void sub_008469C8_0x8469c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008469C8_0x8469c8");
#endif

    switch (ctx->pc) {
        case 0x8469f0u: goto label_8469f0;
        case 0x846a80u: goto label_846a80;
        default: break;
    }

    ctx->pc = 0x8469c8u;

    // 0x8469c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8469c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8469cc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x8469ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x8469d0: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8469d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8469d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8469d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8469d8: 0x97875b82  lhu         $a3, 0x5B82($gp)
    ctx->pc = 0x8469d8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x8469dc: 0x244aebf0  addiu       $t2, $v0, -0x1410
    ctx->pc = 0x8469dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x8469e0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x8469e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8469e4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x8469e4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x8469e8: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x8469e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8469ec: 0x0  nop
    ctx->pc = 0x8469ecu;
    // NOP
label_8469f0:
    // 0x8469f0: 0x87825b80  lh          $v0, 0x5B80($gp)
    ctx->pc = 0x8469f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x8469f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x8469f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x8469f8: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x8469f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8469fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8469FCu;
    {
        const bool branch_taken_0x8469fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8469FCu;
        // 0x846a00: 0x97835b80  lhu         $v1, 0x5B80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8469fc) {
            ctx->pc = 0x846A24u;
            goto label_846a24;
        }
    }
    ctx->pc = 0x846A04u;
    // 0x846a04: 0x8f825b84  lw          $v0, 0x5B84($gp)
    ctx->pc = 0x846a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x846a08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x846a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x846a0c: 0xa7835b80  sh          $v1, 0x5B80($gp)
    ctx->pc = 0x846a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 3));
    // 0x846a10: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x846a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x846a14: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x846a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x846a18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x846a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x846a1c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x846A1Cu;
    {
        const bool branch_taken_0x846a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x846A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846A1Cu;
        // 0x846a20: 0xaf825b84  sw          $v0, 0x5B84($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846a1c) {
            ctx->pc = 0x846A78u;
            goto label_846a78;
        }
    }
    ctx->pc = 0x846A24u;
label_846a24:
    // 0x846a24: 0x93825b80  lbu         $v0, 0x5B80($gp)
    ctx->pc = 0x846a24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23424)));
    // 0x846a28: 0x73400  sll         $a2, $a3, 16
    ctx->pc = 0x846a28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x846a2c: 0x8f835b84  lw          $v1, 0x5B84($gp)
    ctx->pc = 0x846a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x846a30: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x846a30u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x846a34: 0x1221023  subu        $v0, $t1, $v0
    ctx->pc = 0x846a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x846a38: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x846a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x846a3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x846a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x846a40: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x846a40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x846a44: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x846a44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x846a48: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x846a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x846a4c: 0x882806  srlv        $a1, $t0, $a0
    ctx->pc = 0x846a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 4) & 0x1F));
    // 0x846a50: 0xa7805b80  sh          $zero, 0x5B80($gp)
    ctx->pc = 0x846a50u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23424), (uint16_t)GPR_U32(ctx, 0));
    // 0x846a54: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x846a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x846a58: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x846a58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x846a5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x846a5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x846a60: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x846a60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x846a64: 0xaf835b84  sw          $v1, 0x5B84($gp)
    ctx->pc = 0x846a64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23428), GPR_U32(ctx, 3));
    // 0x846a68: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x846a68u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x846a6c: 0x93825b84  lbu         $v0, 0x5B84($gp)
    ctx->pc = 0x846a6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23428)));
    // 0x846a70: 0x1c80ffdf  bgtz        $a0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x846A70u;
    {
        const bool branch_taken_0x846a70 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x846A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846A70u;
        // 0x846a74: 0xa0c20000  sb          $v0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846a70) {
            ctx->pc = 0x8469F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8469f0;
        }
    }
    ctx->pc = 0x846A78u;
label_846a78:
    // 0x846a78: 0xc211aa4  jal         func_846A90
    ctx->pc = 0x846A78u;
    SET_GPR_U32(ctx, 31, 0x846A80u);
    ctx->pc = 0x846A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x846A78u;
    // 0x846a7c: 0xa7875b82  sh          $a3, 0x5B82($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 23426), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x846A78u, 0x846A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x846A80u;
label_846a80:
    // 0x846a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x846a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x846a84: 0x3e00008  jr          $ra
    ctx->pc = 0x846A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846A84u;
        // 0x846a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x846A8Cu;
    // 0x846a8c: 0x0  nop
    ctx->pc = 0x846a8cu;
    // NOP
}
