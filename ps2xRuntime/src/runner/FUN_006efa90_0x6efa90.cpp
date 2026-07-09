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

// Function: FUN_006efa90
// Address: 0x6efa90 - 0x6efc20
void FUN_006efa90_0x6efa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006efa90_0x6efa90");
#endif

    switch (ctx->pc) {
        case 0x6efad8u: goto label_6efad8;
        case 0x6efae8u: goto label_6efae8;
        case 0x6efb10u: goto label_6efb10;
        case 0x6efb24u: goto label_6efb24;
        case 0x6efb40u: goto label_6efb40;
        case 0x6efb50u: goto label_6efb50;
        case 0x6efb60u: goto label_6efb60;
        case 0x6efb6cu: goto label_6efb6c;
        case 0x6efb78u: goto label_6efb78;
        case 0x6efb84u: goto label_6efb84;
        case 0x6efb90u: goto label_6efb90;
        case 0x6efb9cu: goto label_6efb9c;
        case 0x6efbd4u: goto label_6efbd4;
        default: break;
    }

    ctx->pc = 0x6efa90u;

    // 0x6efa90: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6efa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6efa94: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6efa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6efa98: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x6efa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x6efa9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6efa9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efaa0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6efaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6efaa4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6efaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6efaa8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6efaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6efaac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6efaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efab0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6efab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6efab4: 0x26570004  addiu       $s7, $s2, 0x4
    ctx->pc = 0x6efab4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6efab8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6efab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6efabc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6efabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6efac0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x6efac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x6efac4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x6efac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x6efac8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x6efac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x6efacc: 0x8e511558  lw          $s1, 0x1558($s2)
    ctx->pc = 0x6efaccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5464)));
    // 0x6efad0: 0xc1bb430  jal         func_6ED0C0
    ctx->pc = 0x6EFAD0u;
    SET_GPR_U32(ctx, 31, 0x6EFAD8u);
    ctx->pc = 0x6EFAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFAD0u;
    // 0x6efad4: 0x8e501554  lw          $s0, 0x1554($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED0C0u, 0x6EFAD0u, 0x6EFAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFAD8u;
label_6efad8:
    // 0x6efad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6efad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efadc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6efadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efae0: 0xc1bb4aa  jal         func_6ED2A8
    ctx->pc = 0x6EFAE0u;
    SET_GPR_U32(ctx, 31, 0x6EFAE8u);
    ctx->pc = 0x6EFAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFAE0u;
    // 0x6efae4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED2A8u, 0x6EFAE0u, 0x6EFAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFAE8u;
label_6efae8:
    // 0x6efae8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6efae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efaec: 0x54600040  bnel        $v1, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x6EFAECu;
    {
        const bool branch_taken_0x6efaec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6efaec) {
            ctx->pc = 0x6EFAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFAECu;
            // 0x6efaf0: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFBF0u;
            goto label_6efbf0;
        }
    }
    ctx->pc = 0x6EFAF4u;
    // 0x6efaf4: 0x8e48158c  lw          $t0, 0x158C($s2)
    ctx->pc = 0x6efaf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5516)));
    // 0x6efaf8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6efaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6efafc: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6efafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6efb00: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x6efb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x6efb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6efb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efb08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EFB08u;
    SET_GPR_U32(ctx, 31, 0x6EFB10u);
    ctx->pc = 0x6EFB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB08u;
    // 0x6efb0c: 0x26471594  addiu       $a3, $s2, 0x1594 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 5524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EFB08u, 0x6EFB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB10u;
label_6efb10:
    // 0x6efb10: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6efb10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efb14: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6EFB14u;
    {
        const bool branch_taken_0x6efb14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EFB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFB14u;
        // 0x6efb18: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efb14) {
            ctx->pc = 0x6EFBF0u;
            goto label_6efbf0;
        }
    }
    ctx->pc = 0x6EFB1Cu;
    // 0x6efb1c: 0xc1bb764  jal         func_6EDD90
    ctx->pc = 0x6EFB1Cu;
    SET_GPR_U32(ctx, 31, 0x6EFB24u);
    ctx->pc = 0x6EFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB1Cu;
    // 0x6efb20: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDD90u, 0x6EFB1Cu, 0x6EFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB24u;
label_6efb24:
    // 0x6efb24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6efb24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efb28: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x6EFB28u;
    {
        const bool branch_taken_0x6efb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFB28u;
        // 0x6efb2c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efb28) {
            ctx->pc = 0x6EFBF0u;
            goto label_6efbf0;
        }
    }
    ctx->pc = 0x6EFB30u;
    // 0x6efb30: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6efb30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efb34: 0x3c1e008f  lui         $fp, 0x8F
    ctx->pc = 0x6efb34u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)143 << 16));
    // 0x6efb38: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6efb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6efb3c: 0x0  nop
    ctx->pc = 0x6efb3cu;
    // NOP
label_6efb40:
    // 0x6efb40: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x6efb40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x6efb44: 0x24466f30  addiu       $a2, $v0, 0x6F30
    ctx->pc = 0x6efb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 28464));
    // 0x6efb48: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6EFB48u;
    SET_GPR_U32(ctx, 31, 0x6EFB50u);
    ctx->pc = 0x6EFB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB48u;
    // 0x6efb4c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6EFB48u, 0x6EFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB50u;
label_6efb50:
    // 0x6efb50: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x6efb50u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6efb54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6efb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efb58: 0xc1bcdbe  jal         func_6F36F8
    ctx->pc = 0x6EFB58u;
    SET_GPR_U32(ctx, 31, 0x6EFB60u);
    ctx->pc = 0x6EFB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB58u;
    // 0x6efb5c: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36F8u, 0x6EFB58u, 0x6EFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB60u;
label_6efb60:
    // 0x6efb60: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x6efb60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x6efb64: 0xc1bcdbe  jal         func_6F36F8
    ctx->pc = 0x6EFB64u;
    SET_GPR_U32(ctx, 31, 0x6EFB6Cu);
    ctx->pc = 0x6EFB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB64u;
    // 0x6efb68: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F36F8u, 0x6EFB64u, 0x6EFB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB6Cu;
label_6efb6c:
    // 0x6efb6c: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x6efb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6efb70: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6EFB70u;
    SET_GPR_U32(ctx, 31, 0x6EFB78u);
    ctx->pc = 0x6EFB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB70u;
    // 0x6efb74: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6EFB70u, 0x6EFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB78u;
label_6efb78:
    // 0x6efb78: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x6efb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6efb7c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6EFB7Cu;
    SET_GPR_U32(ctx, 31, 0x6EFB84u);
    ctx->pc = 0x6EFB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB7Cu;
    // 0x6efb80: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6EFB7Cu, 0x6EFB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB84u;
label_6efb84:
    // 0x6efb84: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x6efb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6efb88: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6EFB88u;
    SET_GPR_U32(ctx, 31, 0x6EFB90u);
    ctx->pc = 0x6EFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB88u;
    // 0x6efb8c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6EFB88u, 0x6EFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB90u;
label_6efb90:
    // 0x6efb90: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x6efb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6efb94: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6EFB94u;
    SET_GPR_U32(ctx, 31, 0x6EFB9Cu);
    ctx->pc = 0x6EFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFB94u;
    // 0x6efb98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6EFB94u, 0x6EFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFB9Cu;
label_6efb9c:
    // 0x6efb9c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x6efb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x6efba0: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6efba0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efba4: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6efba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6efba8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6efba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbac: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x6efbacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x6efbb0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6efbb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbb4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6efbb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbb8: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x6efbb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbbc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6efbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6efbc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6efbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbc4: 0x27c50068  addiu       $a1, $fp, 0x68
    ctx->pc = 0x6efbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 104));
    // 0x6efbc8: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x6efbc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6efbcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EFBCCu;
    SET_GPR_U32(ctx, 31, 0x6EFBD4u);
    ctx->pc = 0x6EFBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFBCCu;
    // 0x6efbd0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EFBCCu, 0x6EFBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFBD4u;
label_6efbd4:
    // 0x6efbd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6efbd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbd8: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x6efbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6efbdc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EFBDCu;
    {
        const bool branch_taken_0x6efbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFBDCu;
        // 0x6efbe0: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efbdc) {
            ctx->pc = 0x6EFBF0u;
            goto label_6efbf0;
        }
    }
    ctx->pc = 0x6EFBE4u;
    // 0x6efbe4: 0x1060ffd6  beqz        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x6EFBE4u;
    {
        const bool branch_taken_0x6efbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFBE4u;
        // 0x6efbe8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efbe4) {
            ctx->pc = 0x6EFB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6efb40;
        }
    }
    ctx->pc = 0x6EFBECu;
    // 0x6efbec: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x6efbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_6efbf0:
    // 0x6efbf0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6efbf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efbf4: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x6efbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6efbf8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x6efbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6efbfc: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x6efbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6efc00: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x6efc00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6efc04: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x6efc04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6efc08: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x6efc08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6efc0c: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x6efc0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6efc10: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x6efc10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6efc14: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6efc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6efc18: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFC18u;
        // 0x6efc1c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFC20u;
}
