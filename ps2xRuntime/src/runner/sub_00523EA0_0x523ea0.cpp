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

// Function: sub_00523EA0
// Address: 0x523ea0 - 0x523f38
void sub_00523EA0_0x523ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523EA0_0x523ea0");
#endif

    switch (ctx->pc) {
        case 0x523eb8u: goto label_523eb8;
        case 0x523ec0u: goto label_523ec0;
        case 0x523ee8u: goto label_523ee8;
        case 0x523ef4u: goto label_523ef4;
        default: break;
    }

    ctx->pc = 0x523ea0u;

    // 0x523ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x523ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x523ea4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x523ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x523ea8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x523ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x523eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523eb0: 0xc147480  jal         func_51D200
    ctx->pc = 0x523EB0u;
    SET_GPR_U32(ctx, 31, 0x523EB8u);
    ctx->pc = 0x523EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523EB0u;
    // 0x523eb4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x523EB0u, 0x523EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523EB8u;
label_523eb8:
    // 0x523eb8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x523EB8u;
    SET_GPR_U32(ctx, 31, 0x523EC0u);
    ctx->pc = 0x523EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523EB8u;
    // 0x523ebc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x523EB8u, 0x523EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523EC0u;
label_523ec0:
    // 0x523ec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x523ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x523ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523ec8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x523EC8u;
    {
        const bool branch_taken_0x523ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x523ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523EC8u;
        // 0x523ecc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523ec8) {
            ctx->pc = 0x523EE0u;
            goto label_523ee0;
        }
    }
    ctx->pc = 0x523ED0u;
    // 0x523ed0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x523ED0u;
    {
        const bool branch_taken_0x523ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x523ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523ED0u;
        // 0x523ed4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x523ed0) {
            ctx->pc = 0x523EE0u;
            goto label_523ee0;
        }
    }
    ctx->pc = 0x523ED8u;
    // 0x523ed8: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x523ED8u;
    {
        const bool branch_taken_0x523ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x523ed8) {
            ctx->pc = 0x523EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x523ED8u;
            // 0x523edc: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x523EFCu;
            goto label_523efc;
        }
    }
    ctx->pc = 0x523EE0u;
label_523ee0:
    // 0x523ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x523EE0u;
    SET_GPR_U32(ctx, 31, 0x523EE8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x523EE0u, 0x523EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523EE8u;
label_523ee8:
    // 0x523ee8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x523ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523eec: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x523EECu;
    SET_GPR_U32(ctx, 31, 0x523EF4u);
    ctx->pc = 0x523EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523EECu;
    // 0x523ef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x523EECu, 0x523EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523EF4u;
label_523ef4:
    // 0x523ef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x523ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523ef8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x523ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_523efc:
    // 0x523efc: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x523efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x523f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523f04: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x523f04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x523f08: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x523f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523f0c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x523f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x523f10: 0xc60101b8  lwc1        $f1, 0x1B8($s0)
    ctx->pc = 0x523f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x523f14: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x523f14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x523f18: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x523f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x523f1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x523f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x523f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x523f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x523f24: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x523f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x523f28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x523f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x523F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523F2Cu;
        // 0x523f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523F34u;
    // 0x523f34: 0x0  nop
    ctx->pc = 0x523f34u;
    // NOP
}
