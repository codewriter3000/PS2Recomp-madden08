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

// Function: FUN_0063fa90
// Address: 0x63fa90 - 0x63fc98
void FUN_0063fa90_0x63fa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063fa90_0x63fa90");
#endif

    switch (ctx->pc) {
        case 0x63fac4u: goto label_63fac4;
        case 0x63faccu: goto label_63facc;
        case 0x63fad0u: goto label_63fad0;
        case 0x63fb18u: goto label_63fb18;
        case 0x63fb48u: goto label_63fb48;
        case 0x63fb64u: goto label_63fb64;
        case 0x63fb80u: goto label_63fb80;
        case 0x63fbc0u: goto label_63fbc0;
        case 0x63fbf0u: goto label_63fbf0;
        case 0x63fc04u: goto label_63fc04;
        case 0x63fc18u: goto label_63fc18;
        case 0x63fc48u: goto label_63fc48;
        case 0x63fc60u: goto label_63fc60;
        default: break;
    }

    ctx->pc = 0x63fa90u;

    // 0x63fa90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x63fa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x63fa94: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x63fa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x63fa98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x63fa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x63fa9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x63fa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x63faa0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x63faa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x63faa4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x63faa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x63faa8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x63faa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x63faac: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x63faacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x63fab0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x63fab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x63fab4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x63fab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x63fab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63fab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63fabc: 0xc18fcf6  jal         func_63F3D8
    ctx->pc = 0x63FABCu;
    SET_GPR_U32(ctx, 31, 0x63FAC4u);
    ctx->pc = 0x63FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FABCu;
    // 0x63fac0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F3D8u, 0x63FABCu, 0x63FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FAC4u;
label_63fac4:
    // 0x63fac4: 0xc19ac52  jal         func_66B148
    ctx->pc = 0x63FAC4u;
    SET_GPR_U32(ctx, 31, 0x63FACCu);
    ctx->pc = 0x66B148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B148u, 0x63FAC4u, 0x63FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FACCu;
label_63facc:
    // 0x63facc: 0x0  nop
    ctx->pc = 0x63faccu;
    // NOP
label_63fad0:
    // 0x63fad0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x63fad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x63fad4: 0x24637a10  addiu       $v1, $v1, 0x7A10
    ctx->pc = 0x63fad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31248));
    // 0x63fad8: 0x2e31021  addu        $v0, $s7, $v1
    ctx->pc = 0x63fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x63fadc: 0x905e0000  lbu         $fp, 0x0($v0)
    ctx->pc = 0x63fadcu;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63fae0: 0x13c0002f  beqz        $fp, . + 4 + (0x2F << 2)
    ctx->pc = 0x63FAE0u;
    {
        const bool branch_taken_0x63fae0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FAE0u;
        // 0x63fae4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fae0) {
            ctx->pc = 0x63FBA0u;
            goto label_63fba0;
        }
    }
    ctx->pc = 0x63FAE8u;
    // 0x63fae8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63fae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63faec: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x63faecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x63faf0: 0x24639e58  addiu       $v1, $v1, -0x61A8
    ctx->pc = 0x63faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942296));
    // 0x63faf4: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x63faf4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63faf8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63faf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63fafc: 0x24639e38  addiu       $v1, $v1, -0x61C8
    ctx->pc = 0x63fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942264));
    // 0x63fb00: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x63fb00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63fb04: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63fb08: 0x24639e48  addiu       $v1, $v1, -0x61B8
    ctx->pc = 0x63fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942280));
    // 0x63fb0c: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x63fb0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63fb10: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x63fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x63fb14: 0x0  nop
    ctx->pc = 0x63fb14u;
    // NOP
label_63fb18:
    // 0x63fb18: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x63fb18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x63fb1c: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x63fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x63fb20: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x63fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x63fb24: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x63fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x63fb28: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x63fb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x63fb2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x63fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63fb30: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x63fb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x63fb34: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x63fb34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63fb38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63FB38u;
    {
        const bool branch_taken_0x63fb38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FB38u;
        // 0x63fb3c: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fb38) {
            ctx->pc = 0x63FB54u;
            goto label_63fb54;
        }
    }
    ctx->pc = 0x63FB40u;
    // 0x63fb40: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FB40u;
    SET_GPR_U32(ctx, 31, 0x63FB48u);
    ctx->pc = 0x63FB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FB40u;
    // 0x63fb44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FB40u, 0x63FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FB48u;
label_63fb48:
    // 0x63fb48: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x63fb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x63fb4c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x63fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x63fb50: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63fb50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_63fb54:
    // 0x63fb54: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x63FB54u;
    {
        const bool branch_taken_0x63fb54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x63fb54) {
            ctx->pc = 0x63FB70u;
            goto label_63fb70;
        }
    }
    ctx->pc = 0x63FB5Cu;
    // 0x63fb5c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FB5Cu;
    SET_GPR_U32(ctx, 31, 0x63FB64u);
    ctx->pc = 0x63FB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FB5Cu;
    // 0x63fb60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FB5Cu, 0x63FB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FB64u;
label_63fb64:
    // 0x63fb64: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x63fb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x63fb68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x63fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x63fb6c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63fb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_63fb70:
    // 0x63fb70: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x63FB70u;
    {
        const bool branch_taken_0x63fb70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FB70u;
        // 0x63fb74: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fb70) {
            ctx->pc = 0x63FB90u;
            goto label_63fb90;
        }
    }
    ctx->pc = 0x63FB78u;
    // 0x63fb78: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FB78u;
    SET_GPR_U32(ctx, 31, 0x63FB80u);
    ctx->pc = 0x63FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FB78u;
    // 0x63fb7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FB78u, 0x63FB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FB80u;
label_63fb80:
    // 0x63fb80: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x63fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x63fb84: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x63fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x63fb88: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63fb88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x63fb8c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x63fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_63fb90:
    // 0x63fb90: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x63fb90u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63fb94: 0x27e182b  sltu        $v1, $s3, $fp
    ctx->pc = 0x63fb94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x63fb98: 0x5460ffdf  bnel        $v1, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x63FB98u;
    {
        const bool branch_taken_0x63fb98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63fb98) {
            ctx->pc = 0x63FB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63FB98u;
            // 0x63fb9c: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63FB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63fb18;
        }
    }
    ctx->pc = 0x63FBA0u;
label_63fba0:
    // 0x63fba0: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x63fba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x63fba4: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x63fba4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63fba8: 0x2ee30003  sltiu       $v1, $s7, 0x3
    ctx->pc = 0x63fba8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x63fbac: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x63FBACu;
    {
        const bool branch_taken_0x63fbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63fbac) {
            ctx->pc = 0x63FAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63fad0;
        }
    }
    ctx->pc = 0x63FBB4u;
    // 0x63fbb4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x63fbb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fbb8: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x63fbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x63fbbc: 0x0  nop
    ctx->pc = 0x63fbbcu;
    // NOP
label_63fbc0:
    // 0x63fbc0: 0x2783a010  addiu       $v1, $gp, -0x5FF0
    ctx->pc = 0x63fbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942736));
    // 0x63fbc4: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x63fbc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63fbc8: 0x2783a000  addiu       $v1, $gp, -0x6000
    ctx->pc = 0x63fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942720));
    // 0x63fbcc: 0x8e920000  lw          $s2, 0x0($s4)
    ctx->pc = 0x63fbccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x63fbd0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x63fbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63fbd4: 0x2783a008  addiu       $v1, $gp, -0x5FF8
    ctx->pc = 0x63fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
    // 0x63fbd8: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x63fbd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63fbdc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63fbe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63FBE0u;
    {
        const bool branch_taken_0x63fbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FBE0u;
        // 0x63fbe4: 0x8e710000  lw          $s1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fbe0) {
            ctx->pc = 0x63FBF4u;
            goto label_63fbf4;
        }
    }
    ctx->pc = 0x63FBE8u;
    // 0x63fbe8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FBE8u;
    SET_GPR_U32(ctx, 31, 0x63FBF0u);
    ctx->pc = 0x63FBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FBE8u;
    // 0x63fbec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FBE8u, 0x63FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FBF0u;
label_63fbf0:
    // 0x63fbf0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x63fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_63fbf4:
    // 0x63fbf4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x63FBF4u;
    {
        const bool branch_taken_0x63fbf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x63fbf4) {
            ctx->pc = 0x63FC08u;
            goto label_63fc08;
        }
    }
    ctx->pc = 0x63FBFCu;
    // 0x63fbfc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FBFCu;
    SET_GPR_U32(ctx, 31, 0x63FC04u);
    ctx->pc = 0x63FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FBFCu;
    // 0x63fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FBFCu, 0x63FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FC04u;
label_63fc04:
    // 0x63fc04: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x63fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_63fc08:
    // 0x63fc08: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x63FC08u;
    {
        const bool branch_taken_0x63fc08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FC08u;
        // 0x63fc0c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fc08) {
            ctx->pc = 0x63FC20u;
            goto label_63fc20;
        }
    }
    ctx->pc = 0x63FC10u;
    // 0x63fc10: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63FC10u;
    SET_GPR_U32(ctx, 31, 0x63FC18u);
    ctx->pc = 0x63FC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FC10u;
    // 0x63fc14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63FC10u, 0x63FC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FC18u;
label_63fc18:
    // 0x63fc18: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x63fc18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x63fc1c: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x63fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_63fc20:
    // 0x63fc20: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x63fc20u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63fc24: 0x2ee30002  sltiu       $v1, $s7, 0x2
    ctx->pc = 0x63fc24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63fc28: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x63FC28u;
    {
        const bool branch_taken_0x63fc28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FC28u;
        // 0x63fc2c: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fc28) {
            ctx->pc = 0x63FBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63fbc0;
        }
    }
    ctx->pc = 0x63FC30u;
    // 0x63fc30: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63fc30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63fc34: 0x248428a8  addiu       $a0, $a0, 0x28A8
    ctx->pc = 0x63fc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10408));
    // 0x63fc38: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x63fc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63fc3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63fc3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fc40: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63FC40u;
    SET_GPR_U32(ctx, 31, 0x63FC48u);
    ctx->pc = 0x63FC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FC40u;
    // 0x63fc44: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63FC40u, 0x63FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FC48u;
label_63fc48:
    // 0x63fc48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63fc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63fc4c: 0x248428b0  addiu       $a0, $a0, 0x28B0
    ctx->pc = 0x63fc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10416));
    // 0x63fc50: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x63fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63fc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63fc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fc58: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63FC58u;
    SET_GPR_U32(ctx, 31, 0x63FC60u);
    ctx->pc = 0x63FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FC58u;
    // 0x63fc5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63FC58u, 0x63FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FC60u;
label_63fc60:
    // 0x63fc60: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x63fc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63fc64: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x63fc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63fc68: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x63fc68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63fc6c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x63fc6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63fc70: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x63fc70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63fc74: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x63fc74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63fc78: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x63fc78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63fc7c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x63fc7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63fc80: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x63fc80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63fc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63fc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63fc88: 0xaf80a018  sw          $zero, -0x5FE8($gp)
    ctx->pc = 0x63fc88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942744), GPR_U32(ctx, 0));
    // 0x63fc8c: 0xaf80a01c  sw          $zero, -0x5FE4($gp)
    ctx->pc = 0x63fc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 0));
    // 0x63fc90: 0x3e00008  jr          $ra
    ctx->pc = 0x63FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FC90u;
        // 0x63fc94: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FC98u;
}
