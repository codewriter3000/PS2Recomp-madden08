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

// Function: FUN_00612d90
// Address: 0x612d90 - 0x612eb8
void FUN_00612d90_0x612d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00612d90_0x612d90");
#endif

    switch (ctx->pc) {
        case 0x612dbcu: goto label_612dbc;
        case 0x612dc8u: goto label_612dc8;
        case 0x612dd4u: goto label_612dd4;
        case 0x612de0u: goto label_612de0;
        case 0x612e28u: goto label_612e28;
        case 0x612e34u: goto label_612e34;
        case 0x612e70u: goto label_612e70;
        case 0x612e78u: goto label_612e78;
        case 0x612e90u: goto label_612e90;
        case 0x612e98u: goto label_612e98;
        default: break;
    }

    ctx->pc = 0x612d90u;

    // 0x612d90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x612d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x612d94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x612d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x612d98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x612d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x612d9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x612d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x612da0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x612da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x612da4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x612da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x612da8: 0x24120e10  addiu       $s2, $zero, 0xE10
    ctx->pc = 0x612da8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x612dac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x612dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x612db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x612db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x612db4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612DB4u;
    SET_GPR_U32(ctx, 31, 0x612DBCu);
    ctx->pc = 0x612DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612DB4u;
    // 0x612db8: 0x2413003c  addiu       $s3, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612DB4u, 0x612DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612DBCu;
label_612dbc:
    // 0x612dbc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x612dbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612dc0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612DC0u;
    SET_GPR_U32(ctx, 31, 0x612DC8u);
    ctx->pc = 0x612DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612DC0u;
    // 0x612dc4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612DC0u, 0x612DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612DC8u;
label_612dc8:
    // 0x612dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x612dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612dcc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612DCCu;
    SET_GPR_U32(ctx, 31, 0x612DD4u);
    ctx->pc = 0x612DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612DCCu;
    // 0x612dd0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612DCCu, 0x612DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612DD4u;
label_612dd4:
    // 0x612dd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x612dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612dd8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612DD8u;
    SET_GPR_U32(ctx, 31, 0x612DE0u);
    ctx->pc = 0x612DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612DD8u;
    // 0x612ddc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612DD8u, 0x612DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612DE0u;
label_612de0:
    // 0x612de0: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x612de0u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x612de4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x612de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x612de8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x612DE8u;
    {
        const bool branch_taken_0x612de8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x612de8) {
            ctx->pc = 0x612DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612DE8u;
            // 0x612dec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x612DF0u;
            goto label_612df0;
        }
    }
    ctx->pc = 0x612DF0u;
label_612df0:
    // 0x612df0: 0x24040e10  addiu       $a0, $zero, 0xE10
    ctx->pc = 0x612df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x612df4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x612df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x612df8: 0x1012  mflo        $v0
    ctx->pc = 0x612df8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x612dfc: 0x212001b  divu        $zero, $s0, $s2
    ctx->pc = 0x612dfcu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x612e00: 0x8012  mflo        $s0
    ctx->pc = 0x612e00u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x612e04: 0x233001b  divu        $zero, $s1, $s3
    ctx->pc = 0x612e04u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x612e08: 0x8812  mflo        $s1
    ctx->pc = 0x612e08u;
    SET_GPR_U64(ctx, 17, ctx->lo);
    // 0x612e0c: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x612e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x612e10: 0x2138018  mult        $s0, $s0, $s3
    ctx->pc = 0x612e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x612e14: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x612e14u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x612e18: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x612e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x612e1c: 0x2138018  mult        $s0, $s0, $s3
    ctx->pc = 0x612e1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x612e20: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612E20u;
    SET_GPR_U32(ctx, 31, 0x612E28u);
    ctx->pc = 0x612E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612E20u;
    // 0x612e24: 0x290a023  subu        $s4, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612E20u, 0x612E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E28u;
label_612e28:
    // 0x612e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x612e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612e2c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x612E2Cu;
    SET_GPR_U32(ctx, 31, 0x612E34u);
    ctx->pc = 0x612E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612E2Cu;
    // 0x612e30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x612E2Cu, 0x612E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E34u;
label_612e34:
    // 0x612e34: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x612e34u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x612e38: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x612e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x612e3c: 0x24040e10  addiu       $a0, $zero, 0xE10
    ctx->pc = 0x612e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x612e40: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x612E40u;
    {
        const bool branch_taken_0x612e40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x612e40) {
            ctx->pc = 0x612E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612E40u;
            // 0x612e44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x612E48u;
            goto label_612e48;
        }
    }
    ctx->pc = 0x612E48u;
label_612e48:
    // 0x612e48: 0x8f849c58  lw          $a0, -0x63A8($gp)
    ctx->pc = 0x612e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x612e4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x612e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x612e50: 0x1012  mflo        $v0
    ctx->pc = 0x612e50u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x612e54: 0x213001b  divu        $zero, $s0, $s3
    ctx->pc = 0x612e54u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x612e58: 0x8012  mflo        $s0
    ctx->pc = 0x612e58u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x612e5c: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x612e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x612e60: 0x12830005  beq         $s4, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x612E60u;
    {
        const bool branch_taken_0x612e60 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x612E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612E60u;
        // 0x612e64: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612e60) {
            ctx->pc = 0x612E78u;
            goto label_612e78;
        }
    }
    ctx->pc = 0x612E68u;
    // 0x612e68: 0xc1847f8  jal         func_611FE0
    ctx->pc = 0x612E68u;
    SET_GPR_U32(ctx, 31, 0x612E70u);
    ctx->pc = 0x612E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612E68u;
    // 0x612e6c: 0xac940000  sw          $s4, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611FE0u, 0x612E68u, 0x612E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E70u;
label_612e70:
    // 0x612e70: 0xc1848fc  jal         func_6123F0
    ctx->pc = 0x612E70u;
    SET_GPR_U32(ctx, 31, 0x612E78u);
    ctx->pc = 0x6123F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6123F0u, 0x612E70u, 0x612E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E78u;
label_612e78:
    // 0x612e78: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x612e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x612e7c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x612e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x612e80: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x612E80u;
    {
        const bool branch_taken_0x612e80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x612e80) {
            ctx->pc = 0x612E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612E80u;
            // 0x612e84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x612E9Cu;
            goto label_612e9c;
        }
    }
    ctx->pc = 0x612E88u;
    // 0x612e88: 0xc184888  jal         func_612220
    ctx->pc = 0x612E88u;
    SET_GPR_U32(ctx, 31, 0x612E90u);
    ctx->pc = 0x612E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612E88u;
    // 0x612e8c: 0xac700004  sw          $s0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612220u, 0x612E88u, 0x612E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E90u;
label_612e90:
    // 0x612e90: 0xc184b18  jal         func_612C60
    ctx->pc = 0x612E90u;
    SET_GPR_U32(ctx, 31, 0x612E98u);
    ctx->pc = 0x612C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612C60u, 0x612E90u, 0x612E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612E98u;
label_612e98:
    // 0x612e98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x612e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_612e9c:
    // 0x612e9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x612e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x612ea0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x612ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x612ea4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x612ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x612ea8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x612ea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x612eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x612eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x612EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612EB0u;
        // 0x612eb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612EB8u;
}
