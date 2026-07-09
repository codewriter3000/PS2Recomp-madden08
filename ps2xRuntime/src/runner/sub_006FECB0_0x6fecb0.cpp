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

// Function: sub_006FECB0
// Address: 0x6fecb0 - 0x6fee00
void sub_006FECB0_0x6fecb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FECB0_0x6fecb0");
#endif

    switch (ctx->pc) {
        case 0x6fecc8u: goto label_6fecc8;
        case 0x6fecd8u: goto label_6fecd8;
        case 0x6fed48u: goto label_6fed48;
        case 0x6fed80u: goto label_6fed80;
        case 0x6feda0u: goto label_6feda0;
        case 0x6fedb0u: goto label_6fedb0;
        default: break;
    }

    ctx->pc = 0x6fecb0u;

    // 0x6fecb0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fecb4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6fecb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fecb8: 0x24468370  addiu       $a2, $v0, -0x7C90
    ctx->pc = 0x6fecb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935408));
    // 0x6fecbc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6fecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6fecc0: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x6fecc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fecc4: 0x0  nop
    ctx->pc = 0x6fecc4u;
    // NOP
label_6fecc8:
    // 0x6fecc8: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6feccc: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x6fecccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6fecd0: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x6fecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x6fecd4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6fecd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6fecd8:
    // 0x6fecd8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x6fecd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x6fecdc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fece0: 0x0  nop
    ctx->pc = 0x6fece0u;
    // NOP
    // 0x6fece4: 0x0  nop
    ctx->pc = 0x6fece4u;
    // NOP
    // 0x6fece8: 0x0  nop
    ctx->pc = 0x6fece8u;
    // NOP
    // 0x6fecec: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FECECu;
    {
        const bool branch_taken_0x6fecec = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FECECu;
        // 0x6fecf0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fecec) {
            ctx->pc = 0x6FECD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fecd8;
        }
    }
    ctx->pc = 0x6FECF4u;
    // 0x6fecf4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fecf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fecf8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x6fecf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fecfc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6FECFCu;
    {
        const bool branch_taken_0x6fecfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FECFCu;
        // 0x6fed00: 0x652018  mult        $a0, $v1, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fecfc) {
            ctx->pc = 0x6FECC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fecc8;
        }
    }
    ctx->pc = 0x6FED04u;
    // 0x6fed04: 0x3e00008  jr          $ra
    ctx->pc = 0x6FED04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FED04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FED0Cu;
    // 0x6fed0c: 0x0  nop
    ctx->pc = 0x6fed0cu;
    // NOP
    // 0x6fed10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fed10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fed14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fed14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fed18: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6fed18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x6fed1c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fed1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fed20: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6FED20u;
    {
        const bool branch_taken_0x6fed20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FED20u;
        // 0x6fed24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fed20) {
            ctx->pc = 0x6FEDECu;
            goto label_6fedec;
        }
    }
    ctx->pc = 0x6FED28u;
    // 0x6fed28: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fed28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fed2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fed30: 0x24428398  addiu       $v0, $v0, -0x7C68
    ctx->pc = 0x6fed30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
    // 0x6fed34: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6fed34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6fed38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fed38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fed3c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x6fed3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fed40: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x6fed40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x6fed44: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6fed44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fed48:
    // 0x6fed48: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x6fed48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6fed4c: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x6fed4cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fed50: 0x50a70007  beql        $a1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FED50u;
    {
        const bool branch_taken_0x6fed50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x6fed50) {
            ctx->pc = 0x6FED54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FED50u;
            // 0x6fed54: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FED70u;
            goto label_6fed70;
        }
    }
    ctx->pc = 0x6FED58u;
    // 0x6fed58: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x6fed58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fed5c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6fed5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6fed60: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FED60u;
    {
        const bool branch_taken_0x6fed60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fed60) {
            ctx->pc = 0x6FED64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FED60u;
            // 0x6fed64: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FED70u;
            goto label_6fed70;
        }
    }
    ctx->pc = 0x6FED68u;
    // 0x6fed68: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6FED68u;
    {
        const bool branch_taken_0x6fed68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FED68u;
        // 0x6fed6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fed68) {
            ctx->pc = 0x6FEDF0u;
            goto label_6fedf0;
        }
    }
    ctx->pc = 0x6FED70u;
label_6fed70:
    // 0x6fed70: 0x14c7fff5  bne         $a2, $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x6FED70u;
    {
        const bool branch_taken_0x6fed70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x6FED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FED70u;
        // 0x6fed74: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fed70) {
            ctx->pc = 0x6FED48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fed48;
        }
    }
    ctx->pc = 0x6FED78u;
    // 0x6fed78: 0xc1bfb80  jal         func_6FEE00
    ctx->pc = 0x6FED78u;
    SET_GPR_U32(ctx, 31, 0x6FED80u);
    ctx->pc = 0x6FEE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FEE00u, 0x6FED78u, 0x6FED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FED80u;
label_6fed80:
    // 0x6fed80: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fed80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fed84: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x6fed84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6fed88: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x6fed88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6fed8c: 0x3c09ff00  lui         $t1, 0xFF00
    ctx->pc = 0x6fed8cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
    // 0x6fed90: 0x244c8370  addiu       $t4, $v0, -0x7C90
    ctx->pc = 0x6fed90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935408));
    // 0x6fed94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6fed94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fed98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fed9c: 0x8b1818  mult        $v1, $a0, $t3
    ctx->pc = 0x6fed9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_6feda0:
    // 0x6feda0: 0x24880001  addiu       $t0, $a0, 0x1
    ctx->pc = 0x6feda0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6feda4: 0x3c060300  lui         $a2, 0x300
    ctx->pc = 0x6feda4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)768 << 16));
    // 0x6feda8: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x6feda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x6fedac: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x6fedacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_6fedb0:
    // 0x6fedb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6fedb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6fedb4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6fedb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fedb8: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x6fedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6fedbc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x6fedbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x6fedc0: 0x82380b  movn        $a3, $a0, $v0
    ctx->pc = 0x6fedc0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x6fedc4: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x6fedc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x6fedc8: 0x146afff9  bne         $v1, $t2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6FEDC8u;
    {
        const bool branch_taken_0x6fedc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x6FEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEDC8u;
        // 0x6fedcc: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fedc8) {
            ctx->pc = 0x6FEDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fedb0;
        }
    }
    ctx->pc = 0x6FEDD0u;
    // 0x6fedd0: 0x81600  sll         $v0, $t0, 24
    ctx->pc = 0x6fedd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x6fedd4: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x6fedd4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6fedd8: 0x28830002  slti        $v1, $a0, 0x2
    ctx->pc = 0x6fedd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6feddc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6FEDDCu;
    {
        const bool branch_taken_0x6feddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEDDCu;
        // 0x6fede0: 0x8b1818  mult        $v1, $a0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6feddc) {
            ctx->pc = 0x6FEDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6feda0;
        }
    }
    ctx->pc = 0x6FEDE4u;
    // 0x6fede4: 0x28e20004  slti        $v0, $a3, 0x4
    ctx->pc = 0x6fede4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fede8: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x6fede8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6fedec:
    // 0x6fedec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6fedecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6fedf0:
    // 0x6fedf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fedf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fedf4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FEDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FEDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEDF4u;
        // 0x6fedf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FEDFCu;
    // 0x6fedfc: 0x0  nop
    ctx->pc = 0x6fedfcu;
    // NOP
}
