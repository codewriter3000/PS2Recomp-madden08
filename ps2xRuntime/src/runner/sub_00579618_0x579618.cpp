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

// Function: sub_00579618
// Address: 0x579618 - 0x5796b0
void sub_00579618_0x579618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579618_0x579618");
#endif

    switch (ctx->pc) {
        case 0x5796a0u: goto label_5796a0;
        default: break;
    }

    ctx->pc = 0x579618u;

    // 0x579618: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579618u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x57961c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57961cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x579620: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x579620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x579624: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x579624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x579628: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x579628u;
    {
        const bool branch_taken_0x579628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579628u;
        // 0x57962c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579628) {
            ctx->pc = 0x5796A0u;
            goto label_5796a0;
        }
    }
    ctx->pc = 0x579630u;
    // 0x579630: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x579630u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x579634: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x579634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579638: 0xc4e50008  lwc1        $f5, 0x8($a3)
    ctx->pc = 0x579638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x57963c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x57963cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x579640: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x579640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579644: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x579644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x579648: 0xc4e40004  lwc1        $f4, 0x4($a3)
    ctx->pc = 0x579648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x57964c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57964cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579650: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x579650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x579654: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579654u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x579658: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57965c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x57965cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x579660: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579660u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x579664: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579668: 0x3c01ba6b  lui         $at, 0xBA6B
    ctx->pc = 0x579668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47723 << 16));
    // 0x57966c: 0x3421edfa  ori         $at, $at, 0xEDFA
    ctx->pc = 0x57966cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60922);
    // 0x579670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x579670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579674: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x579674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x579678: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x579678u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x57967c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x57967cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x579680: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x579680u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x579684: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x579684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x579688: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x579688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x57968c: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x57968cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x579690: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x579690u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x579694: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x579694u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x579698: 0xc15e456  jal         func_579158
    ctx->pc = 0x579698u;
    SET_GPR_U32(ctx, 31, 0x5796A0u);
    ctx->pc = 0x57969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579698u;
    // 0x57969c: 0xe7a50020  swc1        $f5, 0x20($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579698u, 0x5796A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5796A0u;
label_5796a0:
    // 0x5796a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5796a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5796a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5796A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5796A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5796A4u;
        // 0x5796a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5796A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5796ACu;
    // 0x5796ac: 0x0  nop
    ctx->pc = 0x5796acu;
    // NOP
}
