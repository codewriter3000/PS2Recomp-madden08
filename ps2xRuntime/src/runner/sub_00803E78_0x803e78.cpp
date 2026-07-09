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

// Function: sub_00803E78
// Address: 0x803e78 - 0x803f60
void sub_00803E78_0x803e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803E78_0x803e78");
#endif

    switch (ctx->pc) {
        case 0x803eacu: goto label_803eac;
        case 0x803ec8u: goto label_803ec8;
        case 0x803ee4u: goto label_803ee4;
        case 0x803ef0u: goto label_803ef0;
        case 0x803ef8u: goto label_803ef8;
        case 0x803f18u: goto label_803f18;
        case 0x803f3cu: goto label_803f3c;
        default: break;
    }

    ctx->pc = 0x803e78u;

    // 0x803e78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x803e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x803e7c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x803e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x803e80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x803e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803e84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x803e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x803e88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x803e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x803e8c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x803e8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x803e90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x803e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x803e94: 0x26330010  addiu       $s3, $s1, 0x10
    ctx->pc = 0x803e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x803e98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x803e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x803e9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x803e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ea0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x803ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ea4: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x803EA4u;
    SET_GPR_U32(ctx, 31, 0x803EACu);
    ctx->pc = 0x803EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803EA4u;
    // 0x803ea8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x803EA4u, 0x803EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803EACu;
label_803eac:
    // 0x803eac: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x803EACu;
    {
        const bool branch_taken_0x803eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803EACu;
        // 0x803eb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803eac) {
            ctx->pc = 0x803F40u;
            goto label_803f40;
        }
    }
    ctx->pc = 0x803EB4u;
    // 0x803eb4: 0x26300034  addiu       $s0, $s1, 0x34
    ctx->pc = 0x803eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x803eb8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x803eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x803ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x803ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ec0: 0xc200f18  jal         func_803C60
    ctx->pc = 0x803EC0u;
    SET_GPR_U32(ctx, 31, 0x803EC8u);
    ctx->pc = 0x803EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803EC0u;
    // 0x803ec4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803C60u, 0x803EC0u, 0x803EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803EC8u;
label_803ec8:
    // 0x803ec8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x803ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ecc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x803eccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x803ed0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x803ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x803ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x803ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803ed8: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x803ed8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x803edc: 0xc200cbc  jal         func_8032F0
    ctx->pc = 0x803EDCu;
    SET_GPR_U32(ctx, 31, 0x803EE4u);
    ctx->pc = 0x803EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803EDCu;
    // 0x803ee0: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8032F0u, 0x803EDCu, 0x803EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803EE4u;
label_803ee4:
    // 0x803ee4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x803EE4u;
    {
        const bool branch_taken_0x803ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803EE4u;
        // 0x803ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ee4) {
            ctx->pc = 0x803F1Cu;
            goto label_803f1c;
        }
    }
    ctx->pc = 0x803EECu;
    // 0x803eec: 0x0  nop
    ctx->pc = 0x803eecu;
    // NOP
label_803ef0:
    // 0x803ef0: 0xc200d4c  jal         func_803530
    ctx->pc = 0x803EF0u;
    SET_GPR_U32(ctx, 31, 0x803EF8u);
    ctx->pc = 0x803EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803EF0u;
    // 0x803ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x803EF0u, 0x803EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803EF8u;
label_803ef8:
    // 0x803ef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x803ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803efc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x803EFCu;
    {
        const bool branch_taken_0x803efc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x803F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803EFCu;
        // 0x803f00: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803efc) {
            ctx->pc = 0x803F30u;
            goto label_803f30;
        }
    }
    ctx->pc = 0x803F04u;
    // 0x803f04: 0x26050014  addiu       $a1, $s0, 0x14
    ctx->pc = 0x803f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x803f08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x803f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803f0c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x803f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x803f10: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803F10u;
    SET_GPR_U32(ctx, 31, 0x803F18u);
    ctx->pc = 0x803F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803F10u;
    // 0x803f14: 0x24c60014  addiu       $a2, $a2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803F10u, 0x803F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803F18u;
label_803f18:
    // 0x803f18: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x803f18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_803f1c:
    // 0x803f1c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x803F1Cu;
    {
        const bool branch_taken_0x803f1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x803F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803F1Cu;
        // 0x803f20: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803f1c) {
            ctx->pc = 0x803F34u;
            goto label_803f34;
        }
    }
    ctx->pc = 0x803F24u;
    // 0x803f24: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x803f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x803f28: 0x1642fff1  bne         $s2, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x803F28u;
    {
        const bool branch_taken_0x803f28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x803F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803F28u;
        // 0x803f2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803f28) {
            ctx->pc = 0x803EF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803ef0;
        }
    }
    ctx->pc = 0x803F30u;
label_803f30:
    // 0x803f30: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x803f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_803f34:
    // 0x803f34: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x803F34u;
    SET_GPR_U32(ctx, 31, 0x803F3Cu);
    ctx->pc = 0x803F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803F34u;
    // 0x803f38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x803F34u, 0x803F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803F3Cu;
label_803f3c:
    // 0x803f3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x803f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_803f40:
    // 0x803f40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x803f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x803f44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x803f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x803f48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x803f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803f4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x803f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x803f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x803f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803f54: 0x3e00008  jr          $ra
    ctx->pc = 0x803F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803F54u;
        // 0x803f58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803F5Cu;
    // 0x803f5c: 0x0  nop
    ctx->pc = 0x803f5cu;
    // NOP
}
