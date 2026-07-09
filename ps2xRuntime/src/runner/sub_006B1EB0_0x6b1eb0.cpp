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

// Function: sub_006B1EB0
// Address: 0x6b1eb0 - 0x6b1fb0
void sub_006B1EB0_0x6b1eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B1EB0_0x6b1eb0");
#endif

    switch (ctx->pc) {
        case 0x6b1ef0u: goto label_6b1ef0;
        case 0x6b1f64u: goto label_6b1f64;
        case 0x6b1f98u: goto label_6b1f98;
        default: break;
    }

    ctx->pc = 0x6b1eb0u;

    // 0x6b1eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b1eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b1eb4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6b1eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6b1eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b1eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b1ebc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6b1ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6b1ec0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b1ec4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6b1ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b1ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b1ecc: 0x44603  sra         $t0, $a0, 24
    ctx->pc = 0x6b1eccu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b1ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b1ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b1ed4: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b1ed4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b1ed8: 0x8f87b8a4  lw          $a3, -0x475C($gp)
    ctx->pc = 0x6b1ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1edc: 0x244ac640  addiu       $t2, $v0, -0x39C0
    ctx->pc = 0x6b1edcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952512));
    // 0x6b1ee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b1ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1ee4: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x6b1ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6b1ee8: 0xc91018  mult        $v0, $a2, $t1
    ctx->pc = 0x6b1ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b1eec: 0x0  nop
    ctx->pc = 0x6b1eecu;
    // NOP
label_6b1ef0:
    // 0x6b1ef0: 0x4a8021  addu        $s0, $v0, $t2
    ctx->pc = 0x6b1ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x6b1ef4: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x6b1ef4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b1ef8: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x6b1ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b1efc: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6B1EFCu;
    {
        const bool branch_taken_0x6b1efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1EFCu;
        // 0x6b1f00: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1efc) {
            ctx->pc = 0x6B1F74u;
            goto label_6b1f74;
        }
    }
    ctx->pc = 0x6B1F04u;
    // 0x6b1f04: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x6b1f04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6b1f08: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6b1f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6b1f0c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B1F0Cu;
    {
        const bool branch_taken_0x6b1f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F0Cu;
        // 0x6b1f10: 0x92030005  lbu         $v1, 0x5($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f0c) {
            ctx->pc = 0x6B1F74u;
            goto label_6b1f74;
        }
    }
    ctx->pc = 0x6B1F14u;
    // 0x6b1f14: 0x1041023  subu        $v0, $t0, $a0
    ctx->pc = 0x6b1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x6b1f18: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x6b1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b1f1c: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x6b1f1cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6b1f20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6b1f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b1f24: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6b1f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6b1f28: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B1F28u;
    {
        const bool branch_taken_0x6b1f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F28u;
        // 0x6b1f2c: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f28) {
            ctx->pc = 0x6B1F74u;
            goto label_6b1f74;
        }
    }
    ctx->pc = 0x6B1F30u;
    // 0x6b1f30: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x6b1f30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x6b1f34: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x6b1f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b1f38: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6B1F38u;
    {
        const bool branch_taken_0x6b1f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F38u;
        // 0x6b1f3c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f38) {
            ctx->pc = 0x6B1F78u;
            goto label_6b1f78;
        }
    }
    ctx->pc = 0x6B1F40u;
    // 0x6b1f40: 0x90e223ff  lbu         $v0, 0x23FF($a3)
    ctx->pc = 0x6b1f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 9215)));
    // 0x6b1f44: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B1F44u;
    {
        const bool branch_taken_0x6b1f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b1f44) {
            ctx->pc = 0x6B1F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1F44u;
            // 0x6b1f48: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1F5Cu;
            goto label_6b1f5c;
        }
    }
    ctx->pc = 0x6B1F4Cu;
    // 0x6b1f4c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x6b1f4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b1f50: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B1F50u;
    {
        const bool branch_taken_0x6b1f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F50u;
        // 0x6b1f54: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f50) {
            ctx->pc = 0x6B1F78u;
            goto label_6b1f78;
        }
    }
    ctx->pc = 0x6B1F58u;
    // 0x6b1f58: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6b1f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6b1f5c:
    // 0x6b1f5c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B1F5Cu;
    SET_GPR_U32(ctx, 31, 0x6B1F64u);
    ctx->pc = 0x6B1F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1F5Cu;
    // 0x6b1f60: 0x24e42400  addiu       $a0, $a3, 0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 9216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B1F5Cu, 0x6B1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1F64u;
label_6b1f64:
    // 0x6b1f64: 0x92030008  lbu         $v1, 0x8($s0)
    ctx->pc = 0x6b1f64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b1f68: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b1f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1f6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B1F6Cu;
    {
        const bool branch_taken_0x6b1f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F6Cu;
        // 0x6b1f70: 0xa04323fe  sb          $v1, 0x23FE($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9214), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f6c) {
            ctx->pc = 0x6B1F88u;
            goto label_6b1f88;
        }
    }
    ctx->pc = 0x6B1F74u;
label_6b1f74:
    // 0x6b1f74: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x6b1f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_6b1f78:
    // 0x6b1f78: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x6b1f78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b1f7c: 0x2cc3000c  sltiu       $v1, $a2, 0xC
    ctx->pc = 0x6b1f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6b1f80: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x6B1F80u;
    {
        const bool branch_taken_0x6b1f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1F80u;
        // 0x6b1f84: 0xc91018  mult        $v0, $a2, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1f80) {
            ctx->pc = 0x6B1EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1ef0;
        }
    }
    ctx->pc = 0x6B1F88u;
label_6b1f88:
    // 0x6b1f88: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b1f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b1f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b1f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1f90: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B1F90u;
    SET_GPR_U32(ctx, 31, 0x6B1F98u);
    ctx->pc = 0x6B1F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1F90u;
    // 0x6b1f94: 0x24a52400  addiu       $a1, $a1, 0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B1F90u, 0x6B1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1F98u;
label_6b1f98:
    // 0x6b1f98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b1f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b1f9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b1f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1FA4u;
        // 0x6b1fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1FACu;
    // 0x6b1fac: 0x0  nop
    ctx->pc = 0x6b1facu;
    // NOP
}
