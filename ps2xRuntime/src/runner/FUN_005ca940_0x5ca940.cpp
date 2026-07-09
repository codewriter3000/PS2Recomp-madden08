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

// Function: FUN_005ca940
// Address: 0x5ca940 - 0x5cab20
void FUN_005ca940_0x5ca940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ca940_0x5ca940");
#endif

    switch (ctx->pc) {
        case 0x5ca978u: goto label_5ca978;
        case 0x5ca994u: goto label_5ca994;
        case 0x5ca99cu: goto label_5ca99c;
        case 0x5ca9b8u: goto label_5ca9b8;
        case 0x5ca9c4u: goto label_5ca9c4;
        case 0x5ca9d4u: goto label_5ca9d4;
        case 0x5caa1cu: goto label_5caa1c;
        case 0x5caa60u: goto label_5caa60;
        case 0x5caa68u: goto label_5caa68;
        case 0x5caa70u: goto label_5caa70;
        case 0x5caa80u: goto label_5caa80;
        case 0x5caa88u: goto label_5caa88;
        case 0x5caa94u: goto label_5caa94;
        case 0x5caaa8u: goto label_5caaa8;
        default: break;
    }

    ctx->pc = 0x5ca940u;

    // 0x5ca940: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5ca940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5ca944: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5ca944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5ca948: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5ca948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca94c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ca94cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca950: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5ca950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5ca954: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5ca954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5ca958: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5ca958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5ca95c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5ca95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5ca960: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5ca960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5ca964: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5ca964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5ca968: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5ca968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5ca96c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ca96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ca970: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CA970u;
    SET_GPR_U32(ctx, 31, 0x5CA978u);
    ctx->pc = 0x5CA974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA970u;
    // 0x5ca974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CA970u, 0x5CA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA978u;
label_5ca978:
    // 0x5ca978: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5ca978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca97c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5ca97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca980: 0x8c4302d0  lw          $v1, 0x2D0($v0)
    ctx->pc = 0x5ca980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
    // 0x5ca984: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CA984u;
    {
        const bool branch_taken_0x5ca984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ca984) {
            ctx->pc = 0x5CA9B0u;
            goto label_5ca9b0;
        }
    }
    ctx->pc = 0x5CA98Cu;
    // 0x5ca98c: 0xc172a04  jal         func_5CA810
    ctx->pc = 0x5CA98Cu;
    SET_GPR_U32(ctx, 31, 0x5CA994u);
    ctx->pc = 0x5CA810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA810u, 0x5CA98Cu, 0x5CA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA994u;
label_5ca994:
    // 0x5ca994: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x5CA994u;
    {
        const bool branch_taken_0x5ca994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA994u;
        // 0x5ca998: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca994) {
            ctx->pc = 0x5CAAF8u;
            goto label_5caaf8;
        }
    }
    ctx->pc = 0x5CA99Cu;
label_5ca99c:
    // 0x5ca99c: 0xac5002d4  sw          $s0, 0x2D4($v0)
    ctx->pc = 0x5ca99cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 16));
    // 0x5ca9a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5ca9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca9a4: 0xac5102d8  sw          $s1, 0x2D8($v0)
    ctx->pc = 0x5ca9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 17));
    // 0x5ca9a8: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5CA9A8u;
    {
        const bool branch_taken_0x5ca9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA9A8u;
        // 0x5ca9ac: 0xac4302d0  sw          $v1, 0x2D0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca9a8) {
            ctx->pc = 0x5CAAF4u;
            goto label_5caaf4;
        }
    }
    ctx->pc = 0x5CA9B0u;
label_5ca9b0:
    // 0x5ca9b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CA9B0u;
    SET_GPR_U32(ctx, 31, 0x5CA9B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CA9B0u, 0x5CA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA9B8u;
label_5ca9b8:
    // 0x5ca9b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ca9b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca9bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CA9BCu;
    SET_GPR_U32(ctx, 31, 0x5CA9C4u);
    ctx->pc = 0x5CA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA9BCu;
    // 0x5ca9c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CA9BCu, 0x5CA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA9C4u;
label_5ca9c4:
    // 0x5ca9c4: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5ca9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca9c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ca9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca9cc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CA9CCu;
    SET_GPR_U32(ctx, 31, 0x5CA9D4u);
    ctx->pc = 0x5CA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA9CCu;
    // 0x5ca9d0: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CA9CCu, 0x5CA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA9D4u;
label_5ca9d4:
    // 0x5ca9d4: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5ca9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca9d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5ca9d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca9dc: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x5ca9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5ca9e0: 0x24060168  addiu       $a2, $zero, 0x168
    ctx->pc = 0x5ca9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5ca9e4: 0x8c8302d4  lw          $v1, 0x2D4($a0)
    ctx->pc = 0x5ca9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 724)));
    // 0x5ca9e8: 0x8c8202d8  lw          $v0, 0x2D8($a0)
    ctx->pc = 0x5ca9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 728)));
    // 0x5ca9ec: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x5ca9ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca9f0: 0x462818  mult        $a1, $v0, $a2
    ctx->pc = 0x5ca9f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5ca9f4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x5ca9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5ca9f8: 0x10e0003e  beqz        $a3, . + 4 + (0x3E << 2)
    ctx->pc = 0x5CA9F8u;
    {
        const bool branch_taken_0x5ca9f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA9F8u;
        // 0x5ca9fc: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca9f8) {
            ctx->pc = 0x5CAAF4u;
            goto label_5caaf4;
        }
    }
    ctx->pc = 0x5CAA00u;
    // 0x5caa00: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x5caa00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5caa04: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5caa04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa08: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5caa08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5caa0c: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x5caa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5caa10: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5caa10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5caa14: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CAA14u;
    SET_GPR_U32(ctx, 31, 0x5CAA1Cu);
    ctx->pc = 0x5CAA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAA14u;
    // 0x5caa18: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CAA14u, 0x5CAA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAA1Cu;
label_5caa1c:
    // 0x5caa1c: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5CAA1Cu;
    {
        const bool branch_taken_0x5caa1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAA1Cu;
        // 0x5caa20: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caa1c) {
            ctx->pc = 0x5CAAF4u;
            goto label_5caaf4;
        }
    }
    ctx->pc = 0x5CAA24u;
    // 0x5caa24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5caa24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5caa28: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x5caa28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x5caa2c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5caa2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5caa30: 0x8c5002d4  lw          $s0, 0x2D4($v0)
    ctx->pc = 0x5caa30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
    // 0x5caa34: 0x64a80a  movz        $s5, $v1, $a0
    ctx->pc = 0x5caa34u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    // 0x5caa38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5caa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5caa3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5caa3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa40: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x5caa40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x5caa44: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x5caa44u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5caa48: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x5caa48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5caa4c: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x5caa4cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5caa50: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5caa50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5caa54: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x5caa54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5caa58: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x5caa58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5caa5c: 0x0  nop
    ctx->pc = 0x5caa5cu;
    // NOP
label_5caa60:
    // 0x5caa60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5caa60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5caa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5caa68:
    // 0x5caa68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CAA68u;
    SET_GPR_U32(ctx, 31, 0x5CAA70u);
    ctx->pc = 0x5CAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAA68u;
    // 0x5caa6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CAA68u, 0x5CAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAA70u;
label_5caa70:
    // 0x5caa70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5caa70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5caa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa78: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CAA78u;
    SET_GPR_U32(ctx, 31, 0x5CAA80u);
    ctx->pc = 0x5CAA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAA78u;
    // 0x5caa7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CAA78u, 0x5CAA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAA80u;
label_5caa80:
    // 0x5caa80: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5caa80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5caa84: 0x0  nop
    ctx->pc = 0x5caa84u;
    // NOP
label_5caa88:
    // 0x5caa88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5caa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caa8c: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CAA8Cu;
    SET_GPR_U32(ctx, 31, 0x5CAA94u);
    ctx->pc = 0x5CAA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAA8Cu;
    // 0x5caa90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CAA8Cu, 0x5CAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAA94u;
label_5caa94:
    // 0x5caa94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CAA94u;
    {
        const bool branch_taken_0x5caa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAA94u;
        // 0x5caa98: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caa94) {
            ctx->pc = 0x5CAAB0u;
            goto label_5caab0;
        }
    }
    ctx->pc = 0x5CAA9Cu;
    // 0x5caa9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5caa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5caaa0: 0xc1728ea  jal         func_5CA3A8
    ctx->pc = 0x5CAAA0u;
    SET_GPR_U32(ctx, 31, 0x5CAAA8u);
    ctx->pc = 0x5CAAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAAA0u;
    // 0x5caaa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA3A8u, 0x5CAAA0u, 0x5CAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAAA8u;
label_5caaa8:
    // 0x5caaa8: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x5CAAA8u;
    {
        const bool branch_taken_0x5caaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAAA8u;
        // 0x5caaac: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caaa8) {
            ctx->pc = 0x5CA99Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca99c;
        }
    }
    ctx->pc = 0x5CAAB0u;
label_5caab0:
    // 0x5caab0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5caab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5caab4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5caab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5caab8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5CAAB8u;
    {
        const bool branch_taken_0x5caab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAAB8u;
        // 0x5caabc: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caab8) {
            ctx->pc = 0x5CAA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5caa88;
        }
    }
    ctx->pc = 0x5CAAC0u;
    // 0x5caac0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5caac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5caac4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x5caac4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5caac8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5caac8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5caacc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5CAACCu;
    {
        const bool branch_taken_0x5caacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAACCu;
        // 0x5caad0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caacc) {
            ctx->pc = 0x5CAA68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5caa68;
        }
    }
    ctx->pc = 0x5CAAD4u;
    // 0x5caad4: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x5caad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x5caad8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5caad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5caadc: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x5caadcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5caae0: 0x2e640005  sltiu       $a0, $s3, 0x5
    ctx->pc = 0x5caae0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5caae4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5caae4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5caae8: 0x2d0182a  slt         $v1, $s6, $s0
    ctx->pc = 0x5caae8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5caaec: 0x1480ffdc  bnez        $a0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5CAAECu;
    {
        const bool branch_taken_0x5caaec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAAECu;
        // 0x5caaf0: 0x2e3800a  movz        $s0, $s7, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caaec) {
            ctx->pc = 0x5CAA60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5caa60;
        }
    }
    ctx->pc = 0x5CAAF4u;
label_5caaf4:
    // 0x5caaf4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5caaf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5caaf8:
    // 0x5caaf8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5caaf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5caafc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5caafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cab00: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5cab00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cab04: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5cab04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cab08: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5cab08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cab0c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5cab0cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cab10: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5cab10u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cab14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cab14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cab18: 0x3e00008  jr          $ra
    ctx->pc = 0x5CAB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAB18u;
        // 0x5cab1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CAB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CAB20u;
}
