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

// Function: sub_0068CAA8
// Address: 0x68caa8 - 0x68cb80
void sub_0068CAA8_0x68caa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068CAA8_0x68caa8");
#endif

    switch (ctx->pc) {
        case 0x68cac8u: goto label_68cac8;
        case 0x68cb04u: goto label_68cb04;
        case 0x68cb20u: goto label_68cb20;
        case 0x68cb50u: goto label_68cb50;
        default: break;
    }

    ctx->pc = 0x68caa8u;

    // 0x68caa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x68caa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68caac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x68caacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x68cab0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68cab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68cab4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x68cab8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x68cab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68cabc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68cac0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68CAC0u;
    SET_GPR_U32(ctx, 31, 0x68CAC8u);
    ctx->pc = 0x68CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CAC0u;
    // 0x68cac4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68CAC0u, 0x68CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CAC8u;
label_68cac8:
    // 0x68cac8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x68cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x68cacc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68CACCu;
    {
        const bool branch_taken_0x68cacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x68CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CACCu;
        // 0x68cad0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cacc) {
            ctx->pc = 0x68CAE0u;
            goto label_68cae0;
        }
    }
    ctx->pc = 0x68CAD4u;
    // 0x68cad4: 0x3c104449  lui         $s0, 0x4449
    ctx->pc = 0x68cad4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17481 << 16));
    // 0x68cad8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x68CAD8u;
    {
        const bool branch_taken_0x68cad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CAD8u;
        // 0x68cadc: 0x36104754  ori         $s0, $s0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cad8) {
            ctx->pc = 0x68CB14u;
            goto label_68cb14;
        }
    }
    ctx->pc = 0x68CAE0u;
label_68cae0:
    // 0x68cae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68CAE0u;
    {
        const bool branch_taken_0x68cae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CAE0u;
        // 0x68cae4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cae0) {
            ctx->pc = 0x68CAF4u;
            goto label_68caf4;
        }
    }
    ctx->pc = 0x68CAE8u;
    // 0x68cae8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x68cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68caec: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x68caecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x68caf0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x68caf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_68caf4:
    // 0x68caf4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x68CAF4u;
    {
        const bool branch_taken_0x68caf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CAF4u;
        // 0x68caf8: 0x3c104449  lui         $s0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68caf4) {
            ctx->pc = 0x68CB10u;
            goto label_68cb10;
        }
    }
    ctx->pc = 0x68CAFCu;
    // 0x68cafc: 0xc194906  jal         func_652418
    ctx->pc = 0x68CAFCu;
    SET_GPR_U32(ctx, 31, 0x68CB04u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x68CAFCu, 0x68CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CB04u;
label_68cb04:
    // 0x68cb04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68CB04u;
    {
        const bool branch_taken_0x68cb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CB04u;
        // 0x68cb08: 0x36104754  ori         $s0, $s0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cb04) {
            ctx->pc = 0x68CB14u;
            goto label_68cb14;
        }
    }
    ctx->pc = 0x68CB0Cu;
    // 0x68cb0c: 0x3c104449  lui         $s0, 0x4449
    ctx->pc = 0x68cb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17481 << 16));
label_68cb10:
    // 0x68cb10: 0x36104f54  ori         $s0, $s0, 0x4F54
    ctx->pc = 0x68cb10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)20308);
label_68cb14:
    // 0x68cb14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x68cb14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb18: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x68cb18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x68cb1c: 0x0  nop
    ctx->pc = 0x68cb1cu;
    // NOP
label_68cb20:
    // 0x68cb20: 0x8e42b620  lw          $v0, -0x49E0($s2)
    ctx->pc = 0x68cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948384)));
    // 0x68cb24: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x68cb24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68cb28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68CB28u;
    {
        const bool branch_taken_0x68cb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CB28u;
        // 0x68cb2c: 0x2643b620  addiu       $v1, $s2, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cb28) {
            ctx->pc = 0x68CB5Cu;
            goto label_68cb5c;
        }
    }
    ctx->pc = 0x68CB30u;
    // 0x68cb30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68cb34: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x68cb34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x68cb38: 0xa4710028  sh          $s1, 0x28($v1)
    ctx->pc = 0x68cb38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 17));
    // 0x68cb3c: 0x24a5ce78  addiu       $a1, $a1, -0x3188
    ctx->pc = 0x68cb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954616));
    // 0x68cb40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68cb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x68cb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CB48u;
    SET_GPR_U32(ctx, 31, 0x68CB50u);
    ctx->pc = 0x68CB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CB48u;
    // 0x68cb4c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CB48u, 0x68CB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CB50u;
label_68cb50:
    // 0x68cb50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x68cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68cb54: 0x5473fff2  bnel        $v1, $s3, . + 4 + (-0xE << 2)
    ctx->pc = 0x68CB54u;
    {
        const bool branch_taken_0x68cb54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x68cb54) {
            ctx->pc = 0x68CB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68CB54u;
            // 0x68cb58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68CB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68cb20;
        }
    }
    ctx->pc = 0x68CB5Cu;
label_68cb5c:
    // 0x68cb5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x68cb5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x68cb60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68cb64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68cb64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68cb68: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68cb68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68cb6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x68cb6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68cb70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68cb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68cb74: 0x3e00008  jr          $ra
    ctx->pc = 0x68CB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CB74u;
        // 0x68cb78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CB7Cu;
    // 0x68cb7c: 0x0  nop
    ctx->pc = 0x68cb7cu;
    // NOP
}
