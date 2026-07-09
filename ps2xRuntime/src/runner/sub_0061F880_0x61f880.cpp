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

// Function: sub_0061F880
// Address: 0x61f880 - 0x61f8f8
void sub_0061F880_0x61f880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061F880_0x61f880");
#endif

    switch (ctx->pc) {
        case 0x61f8d8u: goto label_61f8d8;
        case 0x61f8e8u: goto label_61f8e8;
        default: break;
    }

    ctx->pc = 0x61f880u;

    // 0x61f880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61f880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61f884: 0x8f869cd0  lw          $a2, -0x6330($gp)
    ctx->pc = 0x61f884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f888: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x61F888u;
    {
        const bool branch_taken_0x61f888 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F888u;
        // 0x61f88c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f888) {
            ctx->pc = 0x61F8E8u;
            goto label_61f8e8;
        }
    }
    ctx->pc = 0x61F890u;
    // 0x61f890: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x61f890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x61f894: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x61f894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x61f898: 0xc4408f38  lwc1        $f0, -0x70C8($v0)
    ctx->pc = 0x61f898u;
    { uint32_t bits = FAST_READ32(0x868F38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f89c: 0x8f859cdc  lw          $a1, -0x6324($gp)
    ctx->pc = 0x61f89cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941916)));
    // 0x61f8a0: 0x24428f38  addiu       $v0, $v0, -0x70C8
    ctx->pc = 0x61f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938424));
    // 0x61f8a4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x61f8a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x61f8a8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x61f8a8u;
    { uint32_t bits = FAST_READ32(0x868F3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f8ac: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x61f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x61f8b0: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x61f8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x61f8b4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x61f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x61f8b8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x61f8b8u;
    { uint32_t bits = FAST_READ32(0x868F40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f8bc: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x61F8BCu;
    {
        const bool branch_taken_0x61f8bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F8BCu;
        // 0x61f8c0: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f8bc) {
            ctx->pc = 0x61F8E8u;
            goto label_61f8e8;
        }
    }
    ctx->pc = 0x61F8C4u;
    // 0x61f8c4: 0x93829cd8  lbu         $v0, -0x6328($gp)
    ctx->pc = 0x61f8c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941912)));
    // 0x61f8c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61F8C8u;
    {
        const bool branch_taken_0x61f8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F8C8u;
        // 0x61f8cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f8c8) {
            ctx->pc = 0x61F8E0u;
            goto label_61f8e0;
        }
    }
    ctx->pc = 0x61F8D0u;
    // 0x61f8d0: 0xc187e3e  jal         func_61F8F8
    ctx->pc = 0x61F8D0u;
    SET_GPR_U32(ctx, 31, 0x61F8D8u);
    ctx->pc = 0x61F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F8F8u, 0x61F8D0u, 0x61F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F8D8u;
label_61f8d8:
    // 0x61f8d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61F8D8u;
    {
        const bool branch_taken_0x61f8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F8D8u;
        // 0x61f8dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f8d8) {
            ctx->pc = 0x61F8ECu;
            goto label_61f8ec;
        }
    }
    ctx->pc = 0x61F8E0u;
label_61f8e0:
    // 0x61f8e0: 0xc187e50  jal         func_61F940
    ctx->pc = 0x61F8E0u;
    SET_GPR_U32(ctx, 31, 0x61F8E8u);
    ctx->pc = 0x61F8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F8E0u;
    // 0x61f8e4: 0xa3829cd8  sb          $v0, -0x6328($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941912), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x61F8E0u, 0x61F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F8E8u;
label_61f8e8:
    // 0x61f8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61f8ec:
    // 0x61f8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x61F8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F8ECu;
        // 0x61f8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F8F4u;
    // 0x61f8f4: 0x0  nop
    ctx->pc = 0x61f8f4u;
    // NOP
}
