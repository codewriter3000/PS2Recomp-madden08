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

// Function: sub_00701CC8
// Address: 0x701cc8 - 0x701d50
void sub_00701CC8_0x701cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701CC8_0x701cc8");
#endif

    switch (ctx->pc) {
        case 0x701d00u: goto label_701d00;
        case 0x701d10u: goto label_701d10;
        case 0x701d20u: goto label_701d20;
        case 0x701d34u: goto label_701d34;
        default: break;
    }

    ctx->pc = 0x701cc8u;

    // 0x701cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x701CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701CC8u;
        // 0x701ccc: 0x9382c870  lbu         $v0, -0x3790($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953072)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701CD0u;
    // 0x701cd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x701cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x701cd4: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x701cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x701cd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x701cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701cdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x701cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x701ce0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x701ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701ce4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x701ce4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x701ce8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x701ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701cf0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x701CF0u;
    {
        const bool branch_taken_0x701cf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x701CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701CF0u;
        // 0x701cf4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x701cf0) {
            ctx->pc = 0x701D00u;
            goto label_701d00;
        }
    }
    ctx->pc = 0x701CF8u;
    // 0x701cf8: 0xc1c0716  jal         func_701C58
    ctx->pc = 0x701CF8u;
    SET_GPR_U32(ctx, 31, 0x701D00u);
    ctx->pc = 0x701CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701CF8u;
    // 0x701cfc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C58u, 0x701CF8u, 0x701D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701D00u;
label_701d00:
    // 0x701d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x701d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x701d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701d08: 0xc1d3bf6  jal         func_74EFD8
    ctx->pc = 0x701D08u;
    SET_GPR_U32(ctx, 31, 0x701D10u);
    ctx->pc = 0x701D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701D08u;
    // 0x701d0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFD8u, 0x701D08u, 0x701D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701D10u;
label_701d10:
    // 0x701d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x701d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701d14: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x701d14u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x701d18: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x701D18u;
    SET_GPR_U32(ctx, 31, 0x701D20u);
    ctx->pc = 0x701D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701D18u;
    // 0x701d1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x701D18u, 0x701D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701D20u;
label_701d20:
    // 0x701d20: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x701d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x701d24: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x701D24u;
    {
        const bool branch_taken_0x701d24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x701D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701D24u;
        // 0x701d28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701d24) {
            ctx->pc = 0x701D38u;
            goto label_701d38;
        }
    }
    ctx->pc = 0x701D2Cu;
    // 0x701d2c: 0xc08eb54  jal         func_23AD50
    ctx->pc = 0x701D2Cu;
    SET_GPR_U32(ctx, 31, 0x701D34u);
    ctx->pc = 0x23AD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD50u, 0x701D2Cu, 0x701D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701D34u;
label_701d34:
    // 0x701d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_701d38:
    // 0x701d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x701d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701d40: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x701d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x701d44: 0x3e00008  jr          $ra
    ctx->pc = 0x701D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701D44u;
        // 0x701d48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701D4Cu;
    // 0x701d4c: 0x0  nop
    ctx->pc = 0x701d4cu;
    // NOP
}
