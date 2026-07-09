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

// Function: sub_004A7648
// Address: 0x4a7648 - 0x4a76c8
void sub_004A7648_0x4a7648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7648_0x4a7648");
#endif

    switch (ctx->pc) {
        case 0x4a765cu: goto label_4a765c;
        case 0x4a7694u: goto label_4a7694;
        default: break;
    }

    ctx->pc = 0x4a7648u;

    // 0x4a7648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a7648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a764c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a764cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a7650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a7654: 0xc147480  jal         func_51D200
    ctx->pc = 0x4A7654u;
    SET_GPR_U32(ctx, 31, 0x4A765Cu);
    ctx->pc = 0x4A7658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7654u;
    // 0x4a7658: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4A7654u, 0x4A765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A765Cu;
label_4a765c:
    // 0x4a765c: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A765Cu;
    {
        const bool branch_taken_0x4a765c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a765c) {
            ctx->pc = 0x4A7660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A765Cu;
            // 0x4a7660: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A76B4u;
            goto label_4a76b4;
        }
    }
    ctx->pc = 0x4A7664u;
    // 0x4a7664: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4a7664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a7668: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a7668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a766c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4a766cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a7670: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7674: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x4a7674u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a7678: 0x2a030033  slti        $v1, $s0, 0x33
    ctx->pc = 0x4a7678u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x4a767c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A767Cu;
    {
        const bool branch_taken_0x4a767c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A767Cu;
        // 0x4a7680: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a767c) {
            ctx->pc = 0x4A7688u;
            goto label_4a7688;
        }
    }
    ctx->pc = 0x4A7684u;
    // 0x4a7684: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x4a7684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_4a7688:
    // 0x4a7688: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a768c: 0xc129d64  jal         func_4A7590
    ctx->pc = 0x4A768Cu;
    SET_GPR_U32(ctx, 31, 0x4A7694u);
    ctx->pc = 0x4A7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A768Cu;
    // 0x4a7690: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7590u, 0x4A768Cu, 0x4A7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7694u;
label_4a7694:
    // 0x4a7694: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a7694u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a7698: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4a7698u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a769c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a769cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a76a0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4a76a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a76a4: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4a76a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a76a8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a76a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a76ac: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x4a76acu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a76b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a76b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a76b4:
    // 0x4a76b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a76b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a76b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a76b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a76bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A76BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A76BCu;
        // 0x4a76c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A76BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A76C4u;
    // 0x4a76c4: 0x0  nop
    ctx->pc = 0x4a76c4u;
    // NOP
}
