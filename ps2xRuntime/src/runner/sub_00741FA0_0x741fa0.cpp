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

// Function: sub_00741FA0
// Address: 0x741fa0 - 0x742058
void sub_00741FA0_0x741fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741FA0_0x741fa0");
#endif

    switch (ctx->pc) {
        case 0x741fd0u: goto label_741fd0;
        default: break;
    }

    ctx->pc = 0x741fa0u;

    // 0x741fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741fa4: 0x8f86cd6c  lw          $a2, -0x3294($gp)
    ctx->pc = 0x741fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x741fa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741fac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741fb0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x741fb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x741fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741fb8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x741fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x741fbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x741fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741fc0: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x741fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x741fc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x741fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x741fc8: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x741FC8u;
    SET_GPR_U32(ctx, 31, 0x741FD0u);
    ctx->pc = 0x741FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741FC8u;
    // 0x741fcc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x741FC8u, 0x741FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741FD0u;
label_741fd0:
    // 0x741fd0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x741FD0u;
    {
        const bool branch_taken_0x741fd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x741FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741FD0u;
        // 0x741fd4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741fd0) {
            ctx->pc = 0x741FFCu;
            goto label_741ffc;
        }
    }
    ctx->pc = 0x741FD8u;
    // 0x741fd8: 0x8f82cd6c  lw          $v0, -0x3294($gp)
    ctx->pc = 0x741fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x741fdc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x741fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x741fe0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x741fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x741fe4: 0x711826  xor         $v1, $v1, $s1
    ctx->pc = 0x741fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 17));
    // 0x741fe8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x741fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x741fec: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x741fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x741ff0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x741ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x741ff4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x741FF4u;
    {
        const bool branch_taken_0x741ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741FF4u;
        // 0x741ff8: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741ff4) {
            ctx->pc = 0x74203Cu;
            goto label_74203c;
        }
    }
    ctx->pc = 0x741FFCu;
label_741ffc:
    // 0x741ffc: 0x8f84cd6c  lw          $a0, -0x3294($gp)
    ctx->pc = 0x741ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x742000: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x742000u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x742004: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x742004u;
    {
        const bool branch_taken_0x742004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742004u;
        // 0x742008: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x742004) {
            ctx->pc = 0x74203Cu;
            goto label_74203c;
        }
    }
    ctx->pc = 0x74200Cu;
    // 0x74200c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74200Cu;
    {
        const bool branch_taken_0x74200c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x742010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74200Cu;
        // 0x742010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74200c) {
            ctx->pc = 0x742040u;
            goto label_742040;
        }
    }
    ctx->pc = 0x742014u;
    // 0x742014: 0x8f82cd70  lw          $v0, -0x3290($gp)
    ctx->pc = 0x742014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954352)));
    // 0x742018: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x742018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74201c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x74201cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x742020: 0xaf83cd70  sw          $v1, -0x3290($gp)
    ctx->pc = 0x742020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954352), GPR_U32(ctx, 3));
    // 0x742024: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x742024u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x742028: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x742028u;
    {
        const bool branch_taken_0x742028 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x74202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742028u;
        // 0x74202c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742028) {
            ctx->pc = 0x742038u;
            goto label_742038;
        }
    }
    ctx->pc = 0x742030u;
    // 0x742030: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x742030u;
    {
        const bool branch_taken_0x742030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742030u;
        // 0x742034: 0x2222823  subu        $a1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742030) {
            ctx->pc = 0x742040u;
            goto label_742040;
        }
    }
    ctx->pc = 0x742038u;
label_742038:
    // 0x742038: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x742038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_74203c:
    // 0x74203c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74203cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742040:
    // 0x742040: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x742040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x742044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x742048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74204c: 0x3e00008  jr          $ra
    ctx->pc = 0x74204Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74204Cu;
        // 0x742050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74204Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742054u;
    // 0x742054: 0x0  nop
    ctx->pc = 0x742054u;
    // NOP
}
