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

// Function: FUN_00596190
// Address: 0x596190 - 0x596268
void FUN_00596190_0x596190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596190_0x596190");
#endif

    switch (ctx->pc) {
        case 0x5961acu: goto label_5961ac;
        case 0x596218u: goto label_596218;
        case 0x596224u: goto label_596224;
        case 0x596248u: goto label_596248;
        default: break;
    }

    ctx->pc = 0x596190u;

    // 0x596190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x596190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x596194: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x596194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x596198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x596198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59619c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59619cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5961a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5961a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5961a4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5961A4u;
    SET_GPR_U32(ctx, 31, 0x5961ACu);
    ctx->pc = 0x5961A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5961A4u;
    // 0x5961a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5961A4u, 0x5961ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5961ACu;
label_5961ac:
    // 0x5961ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5961acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5961b0: 0x50430029  beql        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x5961B0u;
    {
        const bool branch_taken_0x5961b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5961b0) {
            ctx->pc = 0x5961B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5961B0u;
            // 0x5961b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x596258u;
            goto label_596258;
        }
    }
    ctx->pc = 0x5961B8u;
    // 0x5961b8: 0x96020016  lhu         $v0, 0x16($s0)
    ctx->pc = 0x5961b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x5961bc: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x5961bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x5961c0: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x5961c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x5961c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5961c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5961c8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5961c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5961cc: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5961ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5961d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5961d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5961d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5961D4u;
    {
        const bool branch_taken_0x5961d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5961d4) {
            ctx->pc = 0x5961D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5961D4u;
            // 0x5961d8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5961F0u;
            goto label_5961f0;
        }
    }
    ctx->pc = 0x5961DCu;
    // 0x5961dc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5961dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5961e0: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5961e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5961e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5961e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5961e8: 0x0  nop
    ctx->pc = 0x5961e8u;
    // NOP
    // 0x5961ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5961ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5961f0:
    // 0x5961f0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5961f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5961f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5961f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5961f8: 0x244291b8  addiu       $v0, $v0, -0x6E48
    ctx->pc = 0x5961f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
    // 0x5961fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5961fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596200: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x596200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x596204: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x596204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x596208: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x596208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59620c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59620cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596210: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x596210u;
    SET_GPR_U32(ctx, 31, 0x596218u);
    ctx->pc = 0x596214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596210u;
    // 0x596214: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x596210u, 0x596218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596218u;
label_596218:
    // 0x596218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x596218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59621c: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x59621Cu;
    SET_GPR_U32(ctx, 31, 0x596224u);
    ctx->pc = 0x596220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59621Cu;
    // 0x596220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x59621Cu, 0x596224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596224u;
label_596224:
    // 0x596224: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x596224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x596228: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59622c: 0x0  nop
    ctx->pc = 0x59622cu;
    // NOP
    // 0x596230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x596230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596234: 0x0  nop
    ctx->pc = 0x596234u;
    // NOP
    // 0x596238: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x596238u;
    {
        const bool branch_taken_0x596238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596238u;
        // 0x59623c: 0x262501d8  addiu       $a1, $s1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596238) {
            ctx->pc = 0x596254u;
            goto label_596254;
        }
    }
    ctx->pc = 0x596240u;
    // 0x596240: 0xc165802  jal         func_596008
    ctx->pc = 0x596240u;
    SET_GPR_U32(ctx, 31, 0x596248u);
    ctx->pc = 0x596244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596240u;
    // 0x596244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596008u, 0x596240u, 0x596248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596248u;
label_596248:
    // 0x596248: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x596248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x59624c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x59624cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x596250: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x596250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_596254:
    // 0x596254: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x596254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_596258:
    // 0x596258: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x596258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59625c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59625cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596260: 0x3e00008  jr          $ra
    ctx->pc = 0x596260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596260u;
        // 0x596264: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596268u;
}
