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

// Function: sub_0052F650
// Address: 0x52f650 - 0x52f708
void sub_0052F650_0x52f650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F650_0x52f650");
#endif

    ctx->pc = 0x52f650u;

    // 0x52f650: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x52f650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f654: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x52f654u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f658: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x52f658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x52f65c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x52F65Cu;
    {
        const bool branch_taken_0x52f65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F65Cu;
        // 0x52f660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f65c) {
            ctx->pc = 0x52F6B8u;
            goto label_52f6b8;
        }
    }
    ctx->pc = 0x52F664u;
    // 0x52f664: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52f664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52f668: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x52f668u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x52f66c: 0x24422990  addiu       $v0, $v0, 0x2990
    ctx->pc = 0x52f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10640));
    // 0x52f670: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52f670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52f674: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52f674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52f678: 0x800008  jr          $a0
    ctx->pc = 0x52F678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52F680u: goto label_52f680;
            case 0x52F68Cu: goto label_52f68c;
            case 0x52F698u: goto label_52f698;
            case 0x52F6A4u: goto label_52f6a4;
            case 0x52F6B0u: goto label_52f6b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F678u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52F680u;
label_52f680:
    // 0x52f680: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f684: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x52F684u;
    {
        const bool branch_taken_0x52f684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F684u;
        // 0x52f688: 0x2445bfb8  addiu       $a1, $v0, -0x4048 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f684) {
            ctx->pc = 0x52F6B8u;
            goto label_52f6b8;
        }
    }
    ctx->pc = 0x52F68Cu;
label_52f68c:
    // 0x52f68c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52F690u;
    {
        const bool branch_taken_0x52f690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F690u;
        // 0x52f694: 0x2445c260  addiu       $a1, $v0, -0x3DA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f690) {
            ctx->pc = 0x52F6B8u;
            goto label_52f6b8;
        }
    }
    ctx->pc = 0x52F698u;
label_52f698:
    // 0x52f698: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f69c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x52F69Cu;
    {
        const bool branch_taken_0x52f69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F69Cu;
        // 0x52f6a0: 0x2445c398  addiu       $a1, $v0, -0x3C68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f69c) {
            ctx->pc = 0x52F6B8u;
            goto label_52f6b8;
        }
    }
    ctx->pc = 0x52F6A4u;
label_52f6a4:
    // 0x52f6a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f6a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52F6A8u;
    {
        const bool branch_taken_0x52f6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F6A8u;
        // 0x52f6ac: 0x2445c608  addiu       $a1, $v0, -0x39F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f6a8) {
            ctx->pc = 0x52F6B8u;
            goto label_52f6b8;
        }
    }
    ctx->pc = 0x52F6B0u;
label_52f6b0:
    // 0x52f6b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f6b4: 0x2445c128  addiu       $a1, $v0, -0x3ED8
    ctx->pc = 0x52f6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951208));
label_52f6b8:
    // 0x52f6b8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x52f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f6bc: 0x1041018  mult        $v0, $t0, $a0
    ctx->pc = 0x52f6bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f6c0: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x52f6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x52f6c4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x52f6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f6c8: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x52f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x52f6cc: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x52f6ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x52f6d0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x52f6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f6d4: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x52f6d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x52f6d8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x52f6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f6dc: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x52f6dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x52f6e0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x52f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x52f6e4: 0xace2000c  sw          $v0, 0xC($a3)
    ctx->pc = 0x52f6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2));
    // 0x52f6e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x52f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x52f6ec: 0xace30010  sw          $v1, 0x10($a3)
    ctx->pc = 0x52f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
    // 0x52f6f0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x52f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x52f6f4: 0xace20014  sw          $v0, 0x14($a3)
    ctx->pc = 0x52f6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
    // 0x52f6f8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x52f6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x52f6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x52F6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F6FCu;
        // 0x52f700: 0xace30018  sw          $v1, 0x18($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F704u;
    // 0x52f704: 0x0  nop
    ctx->pc = 0x52f704u;
    // NOP
}
