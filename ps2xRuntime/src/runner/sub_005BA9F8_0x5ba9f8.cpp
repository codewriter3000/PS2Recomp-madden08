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

// Function: sub_005BA9F8
// Address: 0x5ba9f8 - 0x5bab98
void sub_005BA9F8_0x5ba9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA9F8_0x5ba9f8");
#endif

    switch (ctx->pc) {
        case 0x5baa20u: goto label_5baa20;
        case 0x5baa40u: goto label_5baa40;
        case 0x5baa60u: goto label_5baa60;
        case 0x5baa74u: goto label_5baa74;
        case 0x5baa8cu: goto label_5baa8c;
        case 0x5baa9cu: goto label_5baa9c;
        case 0x5baab0u: goto label_5baab0;
        case 0x5baab8u: goto label_5baab8;
        case 0x5baaf0u: goto label_5baaf0;
        case 0x5bab08u: goto label_5bab08;
        case 0x5bab1cu: goto label_5bab1c;
        case 0x5bab3cu: goto label_5bab3c;
        case 0x5bab4cu: goto label_5bab4c;
        case 0x5bab7cu: goto label_5bab7c;
        default: break;
    }

    ctx->pc = 0x5ba9f8u;

    // 0x5ba9f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ba9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ba9fc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5baa00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5baa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5baa04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5baa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5baa08: 0x2450e390  addiu       $s0, $v0, -0x1C70
    ctx->pc = 0x5baa08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5baa0c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5baa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5baa10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5baa10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baa14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5baa14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5baa18: 0xc16e9fc  jal         func_5BA7F0
    ctx->pc = 0x5BAA18u;
    SET_GPR_U32(ctx, 31, 0x5BAA20u);
    ctx->pc = 0x5BAA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAA18u;
    // 0x5baa1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA7F0u, 0x5BAA18u, 0x5BAA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA20u;
label_5baa20:
    // 0x5baa20: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x5baa20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x5baa24: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x5baa24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x5baa28: 0xa200001e  sb          $zero, 0x1E($s0)
    ctx->pc = 0x5baa28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x5baa2c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5baa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x5baa30: 0xa200001d  sb          $zero, 0x1D($s0)
    ctx->pc = 0x5baa30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x5baa34: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x5baa34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x5baa38: 0xc1bde74  jal         func_6F79D0
    ctx->pc = 0x5BAA38u;
    SET_GPR_U32(ctx, 31, 0x5BAA40u);
    ctx->pc = 0x5BAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAA38u;
    // 0x5baa3c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F79D0u, 0x5BAA38u, 0x5BAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA40u;
label_5baa40:
    // 0x5baa40: 0x5440004f  bnel        $v0, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x5BAA40u;
    {
        const bool branch_taken_0x5baa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5baa40) {
            ctx->pc = 0x5BAA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BAA40u;
            // 0x5baa44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BAB80u;
            goto label_5bab80;
        }
    }
    ctx->pc = 0x5BAA48u;
    // 0x5baa48: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5baa48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5baa4c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5baa4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5baa50: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BAA50u;
    {
        const bool branch_taken_0x5baa50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5baa50) {
            ctx->pc = 0x5BAA6Cu;
            goto label_5baa6c;
        }
    }
    ctx->pc = 0x5BAA58u;
    // 0x5baa58: 0xc158720  jal         func_561C80
    ctx->pc = 0x5BAA58u;
    SET_GPR_U32(ctx, 31, 0x5BAA60u);
    ctx->pc = 0x561C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C80u, 0x5BAA58u, 0x5BAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA60u;
label_5baa60:
    // 0x5baa60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5baa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5baa64: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x5BAA64u;
    {
        const bool branch_taken_0x5baa64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5baa64) {
            ctx->pc = 0x5BAA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BAA64u;
            // 0x5baa68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BAB80u;
            goto label_5bab80;
        }
    }
    ctx->pc = 0x5BAA6Cu;
label_5baa6c:
    // 0x5baa6c: 0xc16e7fe  jal         func_5B9FF8
    ctx->pc = 0x5BAA6Cu;
    SET_GPR_U32(ctx, 31, 0x5BAA74u);
    ctx->pc = 0x5BAA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAA6Cu;
    // 0x5baa70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9FF8u, 0x5BAA6Cu, 0x5BAA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA74u;
label_5baa74:
    // 0x5baa74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BAA74u;
    {
        const bool branch_taken_0x5baa74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAA74u;
        // 0x5baa78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baa74) {
            ctx->pc = 0x5BAA84u;
            goto label_5baa84;
        }
    }
    ctx->pc = 0x5BAA7Cu;
    // 0x5baa7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5baa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5baa80: 0xa062011f  sb          $v0, 0x11F($v1)
    ctx->pc = 0x5baa80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 287), (uint8_t)GPR_U32(ctx, 2));
label_5baa84:
    // 0x5baa84: 0xc16e7fe  jal         func_5B9FF8
    ctx->pc = 0x5BAA84u;
    SET_GPR_U32(ctx, 31, 0x5BAA8Cu);
    ctx->pc = 0x5BAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAA84u;
    // 0x5baa88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9FF8u, 0x5BAA84u, 0x5BAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA8Cu;
label_5baa8c:
    // 0x5baa8c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BAA8Cu;
    {
        const bool branch_taken_0x5baa8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAA8Cu;
        // 0x5baa90: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baa8c) {
            ctx->pc = 0x5BAAE4u;
            goto label_5baae4;
        }
    }
    ctx->pc = 0x5BAA94u;
    // 0x5baa94: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5BAA94u;
    SET_GPR_U32(ctx, 31, 0x5BAA9Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5BAA94u, 0x5BAA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAA9Cu;
label_5baa9c:
    // 0x5baa9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BAA9Cu;
    {
        const bool branch_taken_0x5baa9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAA9Cu;
        // 0x5baaa0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baa9c) {
            ctx->pc = 0x5BAAB0u;
            goto label_5baab0;
        }
    }
    ctx->pc = 0x5BAAA4u;
    // 0x5baaa4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5baaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5baaa8: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5BAAA8u;
    SET_GPR_U32(ctx, 31, 0x5BAAB0u);
    ctx->pc = 0x5BAAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAAA8u;
    // 0x5baaac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5BAAA8u, 0x5BAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAAB0u;
label_5baab0:
    // 0x5baab0: 0xc11ec90  jal         func_47B240
    ctx->pc = 0x5BAAB0u;
    SET_GPR_U32(ctx, 31, 0x5BAAB8u);
    ctx->pc = 0x5BAAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAAB0u;
    // 0x5baab4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B240u, 0x5BAAB0u, 0x5BAAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAAB8u;
label_5baab8:
    // 0x5baab8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAAB8u;
    {
        const bool branch_taken_0x5baab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAAB8u;
        // 0x5baabc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baab8) {
            ctx->pc = 0x5BAAD0u;
            goto label_5baad0;
        }
    }
    ctx->pc = 0x5BAAC0u;
    // 0x5baac0: 0x9202001d  lbu         $v0, 0x1D($s0)
    ctx->pc = 0x5baac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x5baac4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5BAAC4u;
    {
        const bool branch_taken_0x5baac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAAC4u;
        // 0x5baac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baac4) {
            ctx->pc = 0x5BAAD0u;
            goto label_5baad0;
        }
    }
    ctx->pc = 0x5BAACCu;
    // 0x5baacc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5baaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5baad0:
    // 0x5baad0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x5baad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x5baad4: 0x8e43e390  lw          $v1, -0x1C70($s2)
    ctx->pc = 0x5baad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294960016)));
    // 0x5baad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5baad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5baadc: 0xa062011f  sb          $v0, 0x11F($v1)
    ctx->pc = 0x5baadcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 287), (uint8_t)GPR_U32(ctx, 2));
    // 0x5baae0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5baae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5baae4:
    // 0x5baae4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5baae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5baae8: 0x2450e390  addiu       $s0, $v0, -0x1C70
    ctx->pc = 0x5baae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5baaec: 0x0  nop
    ctx->pc = 0x5baaecu;
    // NOP
label_5baaf0:
    // 0x5baaf0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5baaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5baaf4: 0x9082011f  lbu         $v0, 0x11F($a0)
    ctx->pc = 0x5baaf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 287)));
    // 0x5baaf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BAAF8u;
    {
        const bool branch_taken_0x5baaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAAF8u;
        // 0x5baafc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5baaf8) {
            ctx->pc = 0x5BAB08u;
            goto label_5bab08;
        }
    }
    ctx->pc = 0x5BAB00u;
    // 0x5bab00: 0xc16e6e2  jal         func_5B9B88
    ctx->pc = 0x5BAB00u;
    SET_GPR_U32(ctx, 31, 0x5BAB08u);
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BAB00u, 0x5BAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAB08u;
label_5bab08:
    // 0x5bab08: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5bab08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bab0c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5BAB0Cu;
    {
        const bool branch_taken_0x5bab0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAB0Cu;
        // 0x5bab10: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bab0c) {
            ctx->pc = 0x5BAAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5baaf0;
        }
    }
    ctx->pc = 0x5BAB14u;
    // 0x5bab14: 0xc158650  jal         func_561940
    ctx->pc = 0x5BAB14u;
    SET_GPR_U32(ctx, 31, 0x5BAB1Cu);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BAB14u, 0x5BAB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAB1Cu;
label_5bab1c:
    // 0x5bab1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bab1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bab20: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5bab20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5bab24: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5bab24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5bab28: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x5bab28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x5bab2c: 0x24050035  addiu       $a1, $zero, 0x35
    ctx->pc = 0x5bab2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x5bab30: 0x2442a210  addiu       $v0, $v0, -0x5DF0
    ctx->pc = 0x5bab30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943248));
    // 0x5bab34: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BAB34u;
    SET_GPR_U32(ctx, 31, 0x5BAB3Cu);
    ctx->pc = 0x5BAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAB34u;
    // 0x5bab38: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BAB34u, 0x5BAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAB3Cu;
label_5bab3c:
    // 0x5bab3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAB3Cu;
    {
        const bool branch_taken_0x5bab3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAB3Cu;
        // 0x5bab40: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bab3c) {
            ctx->pc = 0x5BAB54u;
            goto label_5bab54;
        }
    }
    ctx->pc = 0x5BAB44u;
    // 0x5bab44: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BAB44u;
    SET_GPR_U32(ctx, 31, 0x5BAB4Cu);
    ctx->pc = 0x5BAB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAB44u;
    // 0x5bab48: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BAB44u, 0x5BAB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAB4Cu;
label_5bab4c:
    // 0x5bab4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAB4Cu;
    {
        const bool branch_taken_0x5bab4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bab4c) {
            ctx->pc = 0x5BAB64u;
            goto label_5bab64;
        }
    }
    ctx->pc = 0x5BAB54u;
label_5bab54:
    // 0x5bab54: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5bab54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5bab58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bab58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bab5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5BAB5Cu;
    {
        const bool branch_taken_0x5bab5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAB5Cu;
        // 0x5bab60: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bab5c) {
            ctx->pc = 0x5BAB74u;
            goto label_5bab74;
        }
    }
    ctx->pc = 0x5BAB64u;
label_5bab64:
    // 0x5bab64: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5bab64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5bab68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bab68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bab6c: 0x0  nop
    ctx->pc = 0x5bab6cu;
    // NOP
    // 0x5bab70: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5bab70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_5bab74:
    // 0x5bab74: 0xc158658  jal         func_561960
    ctx->pc = 0x5BAB74u;
    SET_GPR_U32(ctx, 31, 0x5BAB7Cu);
    ctx->pc = 0x5BAB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAB74u;
    // 0x5bab78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BAB74u, 0x5BAB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAB7Cu;
label_5bab7c:
    // 0x5bab7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bab7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5bab80:
    // 0x5bab80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bab80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bab84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5bab84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bab88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BAB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BAB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAB8Cu;
        // 0x5bab90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BAB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BAB94u;
    // 0x5bab94: 0x0  nop
    ctx->pc = 0x5bab94u;
    // NOP
}
