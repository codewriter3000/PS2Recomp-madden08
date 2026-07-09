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

// Function: FUN_005cad20
// Address: 0x5cad20 - 0x5cb050
void FUN_005cad20_0x5cad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cad20_0x5cad20");
#endif

    switch (ctx->pc) {
        case 0x5cad68u: goto label_5cad68;
        case 0x5cad78u: goto label_5cad78;
        case 0x5cada0u: goto label_5cada0;
        case 0x5cadd8u: goto label_5cadd8;
        case 0x5cadf8u: goto label_5cadf8;
        case 0x5cae1cu: goto label_5cae1c;
        case 0x5cae7cu: goto label_5cae7c;
        case 0x5caea0u: goto label_5caea0;
        case 0x5caed0u: goto label_5caed0;
        case 0x5caed8u: goto label_5caed8;
        case 0x5caee4u: goto label_5caee4;
        case 0x5caf2cu: goto label_5caf2c;
        case 0x5caf4cu: goto label_5caf4c;
        case 0x5caf64u: goto label_5caf64;
        case 0x5caf70u: goto label_5caf70;
        case 0x5caf8cu: goto label_5caf8c;
        case 0x5caf9cu: goto label_5caf9c;
        case 0x5cafacu: goto label_5cafac;
        case 0x5cafd4u: goto label_5cafd4;
        case 0x5cafe4u: goto label_5cafe4;
        case 0x5cb000u: goto label_5cb000;
        default: break;
    }

    ctx->pc = 0x5cad20u;

    // 0x5cad20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5cad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5cad24: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5cad24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5cad28: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5cad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5cad2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5cad2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad30: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5cad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5cad34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5cad34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad38: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5cad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5cad3c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5cad3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad40: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5cad40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5cad44: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5cad44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad48: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5cad48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5cad4c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5cad4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5cad50: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5cad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5cad54: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5cad54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5cad58: 0x122000b1  beqz        $s1, . + 4 + (0xB1 << 2)
    ctx->pc = 0x5CAD58u;
    {
        const bool branch_taken_0x5cad58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAD58u;
        // 0x5cad5c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cad58) {
            ctx->pc = 0x5CB020u;
            goto label_5cb020;
        }
    }
    ctx->pc = 0x5CAD60u;
    // 0x5cad60: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CAD60u;
    SET_GPR_U32(ctx, 31, 0x5CAD68u);
    ctx->pc = 0x5CAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAD60u;
    // 0x5cad64: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CAD60u, 0x5CAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAD68u;
label_5cad68:
    // 0x5cad68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5cad68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cad6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad70: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CAD70u;
    SET_GPR_U32(ctx, 31, 0x5CAD78u);
    ctx->pc = 0x5CAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAD70u;
    // 0x5cad74: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CAD70u, 0x5CAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAD78u;
label_5cad78:
    // 0x5cad78: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x5cad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cad7c: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cad80: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5cad80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5cad84: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5cad84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cad88: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x5cad88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5cad8c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x5cad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5cad90: 0x1066000b  beq         $v1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x5CAD90u;
    {
        const bool branch_taken_0x5cad90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x5CAD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAD90u;
        // 0x5cad94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cad90) {
            ctx->pc = 0x5CADC0u;
            goto label_5cadc0;
        }
    }
    ctx->pc = 0x5CAD98u;
    // 0x5cad98: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x5cad98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cad9c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5cad9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5cada0:
    // 0x5cada0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x5cada0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5cada4: 0x24630048  addiu       $v1, $v1, 0x48
    ctx->pc = 0x5cada4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x5cada8: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5cada8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cadac: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5CADACu;
    {
        const bool branch_taken_0x5cadac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CADACu;
        // 0x5cadb0: 0x24840048  addiu       $a0, $a0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cadac) {
            ctx->pc = 0x5CAE50u;
            goto label_5cae50;
        }
    }
    ctx->pc = 0x5CADB4u;
    // 0x5cadb4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5cadb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5cadb8: 0x1446fff9  bne         $v0, $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5CADB8u;
    {
        const bool branch_taken_0x5cadb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5CADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CADB8u;
        // 0x5cadbc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cadb8) {
            ctx->pc = 0x5CADA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cada0;
        }
    }
    ctx->pc = 0x5CADC0u;
label_5cadc0:
    // 0x5cadc0: 0x2cb30005  sltiu       $s3, $a1, 0x5
    ctx->pc = 0x5cadc0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cadc4: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
    ctx->pc = 0x5CADC4u;
    {
        const bool branch_taken_0x5cadc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CADC4u;
        // 0x5cadc8: 0x8f84996c  lw          $a0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cadc4) {
            ctx->pc = 0x5CAE54u;
            goto label_5cae54;
        }
    }
    ctx->pc = 0x5CADCCu;
    // 0x5cadcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cadccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cadd0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CADD0u;
    SET_GPR_U32(ctx, 31, 0x5CADD8u);
    ctx->pc = 0x5CADD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CADD0u;
    // 0x5cadd4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CADD0u, 0x5CADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CADD8u;
label_5cadd8:
    // 0x5cadd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cadd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caddc: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x5caddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x5cade0: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5cade0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5cade4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cade4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cade8: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x5cade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5cadec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cadecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cadf0: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CADF0u;
    SET_GPR_U32(ctx, 31, 0x5CADF8u);
    ctx->pc = 0x5CADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CADF0u;
    // 0x5cadf4: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CADF0u, 0x5CADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CADF8u;
label_5cadf8:
    // 0x5cadf8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CADF8u;
    {
        const bool branch_taken_0x5cadf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CADF8u;
        // 0x5cadfc: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cadf8) {
            ctx->pc = 0x5CAE3Cu;
            goto label_5cae3c;
        }
    }
    ctx->pc = 0x5CAE00u;
    // 0x5cae00: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x5cae00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5cae04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cae04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cae08: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5cae08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5cae0c: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x5cae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5cae10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cae10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cae14: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CAE14u;
    SET_GPR_U32(ctx, 31, 0x5CAE1Cu);
    ctx->pc = 0x5CAE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAE14u;
    // 0x5cae18: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CAE14u, 0x5CAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAE1Cu;
label_5cae1c:
    // 0x5cae1c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CAE1Cu;
    {
        const bool branch_taken_0x5cae1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cae1c) {
            ctx->pc = 0x5CAE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CAE1Cu;
            // 0x5cae20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CAE40u;
            goto label_5cae40;
        }
    }
    ctx->pc = 0x5CAE24u;
    // 0x5cae24: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cae24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cae28: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x5cae28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cae2c: 0x8c6202d8  lw          $v0, 0x2D8($v1)
    ctx->pc = 0x5cae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 728)));
    // 0x5cae30: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x5cae30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x5cae34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CAE34u;
    {
        const bool branch_taken_0x5cae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAE34u;
        // 0x5cae38: 0x2b00a  movz        $s6, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cae34) {
            ctx->pc = 0x5CAE40u;
            goto label_5cae40;
        }
    }
    ctx->pc = 0x5CAE3Cu;
label_5cae3c:
    // 0x5cae3c: 0xac5002d8  sw          $s0, 0x2D8($v0)
    ctx->pc = 0x5cae3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 16));
label_5cae40:
    // 0x5cae40: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CAE40u;
    {
        const bool branch_taken_0x5cae40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAE40u;
        // 0x5cae44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cae40) {
            ctx->pc = 0x5CAE50u;
            goto label_5cae50;
        }
    }
    ctx->pc = 0x5CAE48u;
    // 0x5cae48: 0x16c20019  bne         $s6, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5CAE48u;
    {
        const bool branch_taken_0x5cae48 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cae48) {
            ctx->pc = 0x5CAEB0u;
            goto label_5caeb0;
        }
    }
    ctx->pc = 0x5CAE50u;
label_5cae50:
    // 0x5cae50: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cae50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
label_5cae54:
    // 0x5cae54: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x5cae54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5cae58: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x5cae58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5cae5c: 0x8c8302d4  lw          $v1, 0x2D4($a0)
    ctx->pc = 0x5cae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 724)));
    // 0x5cae60: 0x8c8202d8  lw          $v0, 0x2D8($a0)
    ctx->pc = 0x5cae60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 728)));
    // 0x5cae64: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5cae64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5cae68: 0x462818  mult        $a1, $v0, $a2
    ctx->pc = 0x5cae68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5cae6c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x5cae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5cae70: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x5cae70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5cae74: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CAE74u;
    SET_GPR_U32(ctx, 31, 0x5CAE7Cu);
    ctx->pc = 0x5CAE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAE74u;
    // 0x5cae78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CAE74u, 0x5CAE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAE7Cu;
label_5cae7c:
    // 0x5cae7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cae7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cae80: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x5CAE80u;
    {
        const bool branch_taken_0x5cae80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAE80u;
        // 0x5cae84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cae80) {
            ctx->pc = 0x5CAEB0u;
            goto label_5caeb0;
        }
    }
    ctx->pc = 0x5CAE88u;
    // 0x5cae88: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x5cae88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x5cae8c: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5cae8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5cae90: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x5cae90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5cae94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cae94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cae98: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CAE98u;
    SET_GPR_U32(ctx, 31, 0x5CAEA0u);
    ctx->pc = 0x5CAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAE98u;
    // 0x5cae9c: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CAE98u, 0x5CAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAEA0u;
label_5caea0:
    // 0x5caea0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CAEA0u;
    {
        const bool branch_taken_0x5caea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5caea0) {
            ctx->pc = 0x5CAEB0u;
            goto label_5caeb0;
        }
    }
    ctx->pc = 0x5CAEA8u;
    // 0x5caea8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5caea8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5caeac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5caeacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5caeb0:
    // 0x5caeb0: 0x12a0005c  beqz        $s5, . + 4 + (0x5C << 2)
    ctx->pc = 0x5CAEB0u;
    {
        const bool branch_taken_0x5caeb0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAEB0u;
        // 0x5caeb4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caeb0) {
            ctx->pc = 0x5CB024u;
            goto label_5cb024;
        }
    }
    ctx->pc = 0x5CAEB8u;
    // 0x5caeb8: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x5caeb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x5caebc: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x5CAEBCu;
    {
        const bool branch_taken_0x5caebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAEBCu;
        // 0x5caec0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caebc) {
            ctx->pc = 0x5CB024u;
            goto label_5cb024;
        }
    }
    ctx->pc = 0x5CAEC4u;
    // 0x5caec4: 0x3c1e00ff  lui         $fp, 0xFF
    ctx->pc = 0x5caec4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    // 0x5caec8: 0x3c170004  lui         $s7, 0x4
    ctx->pc = 0x5caec8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)4 << 16));
    // 0x5caecc: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x5caeccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_5caed0:
    // 0x5caed0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CAED0u;
    SET_GPR_U32(ctx, 31, 0x5CAED8u);
    ctx->pc = 0x5CAED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAED0u;
    // 0x5caed4: 0x2502021  addu        $a0, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CAED0u, 0x5CAED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAED8u;
label_5caed8:
    // 0x5caed8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5caed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caedc: 0xc17301a  jal         func_5CC068
    ctx->pc = 0x5CAEDCu;
    SET_GPR_U32(ctx, 31, 0x5CAEE4u);
    ctx->pc = 0x5CAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAEDCu;
    // 0x5caee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC068u, 0x5CAEDCu, 0x5CAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAEE4u;
label_5caee4:
    // 0x5caee4: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5CAEE4u;
    {
        const bool branch_taken_0x5caee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAEE4u;
        // 0x5caee8: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caee4) {
            ctx->pc = 0x5CB00Cu;
            goto label_5cb00c;
        }
    }
    ctx->pc = 0x5CAEECu;
    // 0x5caeec: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CAEECu;
    {
        const bool branch_taken_0x5caeec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAEECu;
        // 0x5caef0: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caeec) {
            ctx->pc = 0x5CAF04u;
            goto label_5caf04;
        }
    }
    ctx->pc = 0x5CAEF4u;
    // 0x5caef4: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x5caef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x5caef8: 0x8c460028  lw          $a2, 0x28($v0)
    ctx->pc = 0x5caef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5caefc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5CAEFCu;
    {
        const bool branch_taken_0x5caefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAEFCu;
        // 0x5caf00: 0x90700041  lbu         $s0, 0x41($v1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 65)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caefc) {
            ctx->pc = 0x5CAF10u;
            goto label_5caf10;
        }
    }
    ctx->pc = 0x5CAF04u;
label_5caf04:
    // 0x5caf04: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x5caf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x5caf08: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x5caf08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5caf0c: 0x9070003c  lbu         $s0, 0x3C($v1)
    ctx->pc = 0x5caf0cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 60)));
label_5caf10:
    // 0x5caf10: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5caf10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5caf14: 0x24c50008  addiu       $a1, $a2, 0x8
    ctx->pc = 0x5caf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x5caf18: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5caf18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5caf1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5caf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf20: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5caf20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5caf24: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CAF24u;
    SET_GPR_U32(ctx, 31, 0x5CAF2Cu);
    ctx->pc = 0x5CAF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF24u;
    // 0x5caf28: 0xc2280b  movn        $a1, $a2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CAF24u, 0x5CAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF2Cu;
label_5caf2c:
    // 0x5caf2c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5CAF2Cu;
    {
        const bool branch_taken_0x5caf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAF2Cu;
        // 0x5caf30: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caf2c) {
            ctx->pc = 0x5CB00Cu;
            goto label_5cb00c;
        }
    }
    ctx->pc = 0x5CAF34u;
    // 0x5caf34: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x5caf34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5caf38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5caf38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5caf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf40: 0xde3024  and         $a2, $a2, $fp
    ctx->pc = 0x5caf40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 30));
    // 0x5caf44: 0xc1680bc  jal         func_5A02F0
    ctx->pc = 0x5CAF44u;
    SET_GPR_U32(ctx, 31, 0x5CAF4Cu);
    ctx->pc = 0x5CAF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF44u;
    // 0x5caf48: 0x63402  srl         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A02F0u, 0x5CAF44u, 0x5CAF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF4Cu;
label_5caf4c:
    // 0x5caf4c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5caf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5caf50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5caf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5caf54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf58: 0xbe2824  and         $a1, $a1, $fp
    ctx->pc = 0x5caf58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 30));
    // 0x5caf5c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5CAF5Cu;
    SET_GPR_U32(ctx, 31, 0x5CAF64u);
    ctx->pc = 0x5CAF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF5Cu;
    // 0x5caf60: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5CAF5Cu, 0x5CAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF64u;
label_5caf64:
    // 0x5caf64: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5caf64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5caf68: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5CAF68u;
    SET_GPR_U32(ctx, 31, 0x5CAF70u);
    ctx->pc = 0x5CAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF68u;
    // 0x5caf6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5CAF68u, 0x5CAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF70u;
label_5caf70:
    // 0x5caf70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5caf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5caf74: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x5caf74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x5caf78: 0x14570017  bne         $v0, $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x5CAF78u;
    {
        const bool branch_taken_0x5caf78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x5CAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAF78u;
        // 0x5caf7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caf78) {
            ctx->pc = 0x5CAFD8u;
            goto label_5cafd8;
        }
    }
    ctx->pc = 0x5CAF80u;
    // 0x5caf80: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5caf80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5caf84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CAF84u;
    SET_GPR_U32(ctx, 31, 0x5CAF8Cu);
    ctx->pc = 0x5CAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF84u;
    // 0x5caf88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CAF84u, 0x5CAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF8Cu;
label_5caf8c:
    // 0x5caf8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5caf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caf90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5caf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5caf94: 0xc140c56  jal         func_503158
    ctx->pc = 0x5CAF94u;
    SET_GPR_U32(ctx, 31, 0x5CAF9Cu);
    ctx->pc = 0x5CAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAF94u;
    // 0x5caf98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x5CAF94u, 0x5CAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAF9Cu;
label_5caf9c:
    // 0x5caf9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5caf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cafa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CAFA4u;
    SET_GPR_U32(ctx, 31, 0x5CAFACu);
    ctx->pc = 0x5CAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAFA4u;
    // 0x5cafa8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CAFA4u, 0x5CAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAFACu;
label_5cafac:
    // 0x5cafac: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x5cafacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5cafb0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x5cafb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5cafb4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5cafb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5cafb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cafb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafbc: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5cafbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5cafc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5cafc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafc4: 0xa3b50002  sb          $s5, 0x2($sp)
    ctx->pc = 0x5cafc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 21));
    // 0x5cafc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cafc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafcc: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5CAFCCu;
    SET_GPR_U32(ctx, 31, 0x5CAFD4u);
    ctx->pc = 0x5CAFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAFCCu;
    // 0x5cafd0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5CAFCCu, 0x5CAFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAFD4u;
label_5cafd4:
    // 0x5cafd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5cafd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5cafd8:
    // 0x5cafd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cafd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafdc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CAFDCu;
    SET_GPR_U32(ctx, 31, 0x5CAFE4u);
    ctx->pc = 0x5CAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAFDCu;
    // 0x5cafe0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CAFDCu, 0x5CAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAFE4u;
label_5cafe4:
    // 0x5cafe4: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x5cafe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5cafe8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cafe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cafec: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5cafecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5caff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5caff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caff4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5caff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caff8: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5CAFF8u;
    SET_GPR_U32(ctx, 31, 0x5CB000u);
    ctx->pc = 0x5CAFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAFF8u;
    // 0x5caffc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5CAFF8u, 0x5CB000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB000u;
label_5cb000:
    // 0x5cb000: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb004: 0xa05502e5  sb          $s5, 0x2E5($v0)
    ctx->pc = 0x5cb004u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 741), (uint8_t)GPR_U32(ctx, 21));
    // 0x5cb008: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5cb008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5cb00c:
    // 0x5cb00c: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x5cb00cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x5cb010: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x5cb010u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x5cb014: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5cb014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5cb018: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x5CB018u;
    {
        const bool branch_taken_0x5cb018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB018u;
        // 0x5cb01c: 0x138080  sll         $s0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb018) {
            ctx->pc = 0x5CAED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5caed0;
        }
    }
    ctx->pc = 0x5CB020u;
label_5cb020:
    // 0x5cb020: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5cb020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5cb024:
    // 0x5cb024: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5cb024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5cb028: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5cb028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5cb02c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5cb02cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cb030: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5cb030u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cb034: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5cb034u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cb038: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5cb038u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cb03c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5cb03cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cb040: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5cb040u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cb044: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cb044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cb048: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB048u;
        // 0x5cb04c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB050u;
}
