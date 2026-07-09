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

// Function: sub_007C60C8
// Address: 0x7c60c8 - 0x7c6170
void sub_007C60C8_0x7c60c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C60C8_0x7c60c8");
#endif

    switch (ctx->pc) {
        case 0x7c60c8u: goto label_7c60c8;
        case 0x7c60ccu: goto label_7c60cc;
        case 0x7c60d0u: goto label_7c60d0;
        case 0x7c60d4u: goto label_7c60d4;
        case 0x7c60d8u: goto label_7c60d8;
        case 0x7c60dcu: goto label_7c60dc;
        case 0x7c60e0u: goto label_7c60e0;
        case 0x7c60e4u: goto label_7c60e4;
        case 0x7c60e8u: goto label_7c60e8;
        case 0x7c60ecu: goto label_7c60ec;
        case 0x7c60f0u: goto label_7c60f0;
        case 0x7c60f4u: goto label_7c60f4;
        case 0x7c60f8u: goto label_7c60f8;
        case 0x7c60fcu: goto label_7c60fc;
        case 0x7c6100u: goto label_7c6100;
        case 0x7c6104u: goto label_7c6104;
        case 0x7c6108u: goto label_7c6108;
        case 0x7c610cu: goto label_7c610c;
        case 0x7c6110u: goto label_7c6110;
        case 0x7c6114u: goto label_7c6114;
        case 0x7c6118u: goto label_7c6118;
        case 0x7c611cu: goto label_7c611c;
        case 0x7c6120u: goto label_7c6120;
        case 0x7c6124u: goto label_7c6124;
        case 0x7c6128u: goto label_7c6128;
        case 0x7c612cu: goto label_7c612c;
        case 0x7c6130u: goto label_7c6130;
        case 0x7c6134u: goto label_7c6134;
        case 0x7c6138u: goto label_7c6138;
        case 0x7c613cu: goto label_7c613c;
        case 0x7c6140u: goto label_7c6140;
        case 0x7c6144u: goto label_7c6144;
        case 0x7c6148u: goto label_7c6148;
        case 0x7c614cu: goto label_7c614c;
        case 0x7c6150u: goto label_7c6150;
        case 0x7c6154u: goto label_7c6154;
        case 0x7c6158u: goto label_7c6158;
        case 0x7c615cu: goto label_7c615c;
        case 0x7c6160u: goto label_7c6160;
        case 0x7c6164u: goto label_7c6164;
        case 0x7c6168u: goto label_7c6168;
        case 0x7c616cu: goto label_7c616c;
        default: break;
    }

    ctx->pc = 0x7c60c8u;

label_7c60c8:
    // 0x7c60c8: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x7c60c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_7c60cc:
    // 0x7c60cc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7c60ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7c60d0:
    // 0x7c60d0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x7c60d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
label_7c60d4:
    // 0x7c60d4: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x7c60d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_7c60d8:
    // 0x7c60d8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x7c60d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_7c60dc:
    // 0x7c60dc: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x7c60dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_7c60e0:
    // 0x7c60e0: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x7c60e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_7c60e4:
    // 0x7c60e4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7c60e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c60e8:
    // 0x7c60e8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7c60e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c60ec:
    // 0x7c60ec: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7c60ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_7c60f0:
    // 0x7c60f0: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c60f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7c60f4:
    // 0x7c60f4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_7c60f8:
    if (ctx->pc == 0x7C60F8u) {
        ctx->pc = 0x7C60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60F4u;
        // 0x7c60f8: 0x27b00100  addiu       $s0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C60FCu;
        goto label_7c60fc;
    }
    ctx->pc = 0x7C60F4u;
    {
        const bool branch_taken_0x7c60f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C60F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C60F4u;
        // 0x7c60f8: 0x27b00100  addiu       $s0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c60f4) {
            ctx->pc = 0x7C611Cu;
            goto label_7c611c;
        }
    }
    ctx->pc = 0x7C60FCu;
label_7c60fc:
    // 0x7c60fc: 0x0  nop
    ctx->pc = 0x7c60fcu;
    // NOP
label_7c6100:
    // 0x7c6100: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x7c6100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_7c6104:
    // 0x7c6104: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7c6104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7c6108:
    // 0x7c6108: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7c6108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_7c610c:
    // 0x7c610c: 0x0  nop
    ctx->pc = 0x7c610cu;
    // NOP
label_7c6110:
    // 0x7c6110: 0x0  nop
    ctx->pc = 0x7c6110u;
    // NOP
label_7c6114:
    // 0x7c6114: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_7c6118:
    if (ctx->pc == 0x7C6118u) {
        ctx->pc = 0x7C6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6114u;
        // 0x7c6118: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C611Cu;
        goto label_7c611c;
    }
    ctx->pc = 0x7C6114u;
    {
        const bool branch_taken_0x7c6114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6114u;
        // 0x7c6118: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6114) {
            ctx->pc = 0x7C6100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6100;
        }
    }
    ctx->pc = 0x7C611Cu;
label_7c611c:
    // 0x7c611c: 0x8d09fffc  lw          $t1, -0x4($t0)
    ctx->pc = 0x7c611cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967292)));
label_7c6120:
    // 0x7c6120: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7c6120u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7c6124:
    // 0x7c6124: 0x8506fff4  lh          $a2, -0xC($t0)
    ctx->pc = 0x7c6124u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4294967284)));
label_7c6128:
    // 0x7c6128: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7c6128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7c612c:
    // 0x7c612c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x7c612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_7c6130:
    // 0x7c6130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c6130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c6134:
    // 0x7c6134: 0x1063023  subu        $a2, $t0, $a2
    ctx->pc = 0x7c6134u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_7c6138:
    // 0x7c6138: 0x24a505b0  addiu       $a1, $a1, 0x5B0
    ctx->pc = 0x7c6138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1456));
label_7c613c:
    // 0x7c613c: 0x8ce80000  lw          $t0, 0x0($a3)
    ctx->pc = 0x7c613cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7c6140:
    // 0x7c6140: 0x1224823  subu        $t1, $t1, $v0
    ctx->pc = 0x7c6140u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_7c6144:
    // 0x7c6144: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x7c6144u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7c6148:
    // 0x7c6148: 0xc1eb8be  jal         func_7AE2F8
label_7c614c:
    if (ctx->pc == 0x7C614Cu) {
        ctx->pc = 0x7C614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6148u;
        // 0x7c614c: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6150u;
        goto label_7c6150;
    }
    ctx->pc = 0x7C6148u;
    SET_GPR_U32(ctx, 31, 0x7C6150u);
    ctx->pc = 0x7C614Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6148u;
    // 0x7c614c: 0x2529fffc  addiu       $t1, $t1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C6148u, 0x7C6150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6150u;
label_7c6150:
    // 0x7c6150: 0x8f831c80  lw          $v1, 0x1C80($gp)
    ctx->pc = 0x7c6150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7296)));
label_7c6154:
    // 0x7c6154: 0x60f809  jalr        $v1
label_7c6158:
    if (ctx->pc == 0x7C6158u) {
        ctx->pc = 0x7C6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6154u;
        // 0x7c6158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C615Cu;
        goto label_7c615c;
    }
    ctx->pc = 0x7C6154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C615Cu);
        ctx->pc = 0x7C6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6154u;
        // 0x7c6158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6154u, 0x7C615Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C615Cu;
label_7c615c:
    // 0x7c615c: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x7c615cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_7c6160:
    // 0x7c6160: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x7c6160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_7c6164:
    // 0x7c6164: 0x3e00008  jr          $ra
label_7c6168:
    if (ctx->pc == 0x7C6168u) {
        ctx->pc = 0x7C6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6164u;
        // 0x7c6168: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C616Cu;
        goto label_7c616c;
    }
    ctx->pc = 0x7C6164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6164u;
        // 0x7c6168: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C616Cu;
label_7c616c:
    // 0x7c616c: 0x0  nop
    ctx->pc = 0x7c616cu;
    // NOP
}
