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

// Function: FUN_004fbcc8
// Address: 0x4fbcc8 - 0x4fbfd0
void FUN_004fbcc8_0x4fbcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fbcc8_0x4fbcc8");
#endif

    switch (ctx->pc) {
        case 0x4fbd00u: goto label_4fbd00;
        case 0x4fbd10u: goto label_4fbd10;
        case 0x4fbd3cu: goto label_4fbd3c;
        case 0x4fbdccu: goto label_4fbdcc;
        case 0x4fbde8u: goto label_4fbde8;
        case 0x4fbe10u: goto label_4fbe10;
        case 0x4fbe28u: goto label_4fbe28;
        case 0x4fbe40u: goto label_4fbe40;
        case 0x4fbe68u: goto label_4fbe68;
        case 0x4fbe78u: goto label_4fbe78;
        case 0x4fbe98u: goto label_4fbe98;
        case 0x4fbeb8u: goto label_4fbeb8;
        case 0x4fbec0u: goto label_4fbec0;
        case 0x4fbef8u: goto label_4fbef8;
        case 0x4fbf90u: goto label_4fbf90;
        default: break;
    }

    ctx->pc = 0x4fbcc8u;

    // 0x4fbcc8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4fbcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4fbccc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4fbcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4fbcd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4fbcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4fbcd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fbcd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbcd8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4fbcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4fbcdc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4fbcdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbce0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4fbce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4fbce4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4fbce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4fbce8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4fbce8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4fbcec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4fbcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4fbcf0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4fbcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4fbcf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fbcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fbcf8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FBCF8u;
    SET_GPR_U32(ctx, 31, 0x4FBD00u);
    ctx->pc = 0x4FBCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBCF8u;
    // 0x4fbcfc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FBCF8u, 0x4FBD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBD00u;
label_4fbd00:
    // 0x4fbd00: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4fbd00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbd04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4fbd04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbd08: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4FBD08u;
    SET_GPR_U32(ctx, 31, 0x4FBD10u);
    ctx->pc = 0x4FBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBD08u;
    // 0x4fbd0c: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4FBD08u, 0x4FBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBD10u;
label_4fbd10:
    // 0x4fbd10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fbd10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbd14: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4fbd14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4fbd18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FBD18u;
    {
        const bool branch_taken_0x4fbd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbd18) {
            ctx->pc = 0x4FBD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBD18u;
            // 0x4fbd1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBD34u;
            goto label_4fbd34;
        }
    }
    ctx->pc = 0x4FBD20u;
    // 0x4fbd20: 0x92230b33  lbu         $v1, 0xB33($s1)
    ctx->pc = 0x4fbd20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2867)));
    // 0x4fbd24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fbd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fbd28: 0x1462009e  bne         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x4FBD28u;
    {
        const bool branch_taken_0x4fbd28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBD28u;
        // 0x4fbd2c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbd28) {
            ctx->pc = 0x4FBFA4u;
            goto label_4fbfa4;
        }
    }
    ctx->pc = 0x4FBD30u;
    // 0x4fbd30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fbd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fbd34:
    // 0x4fbd34: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x4FBD34u;
    SET_GPR_U32(ctx, 31, 0x4FBD3Cu);
    ctx->pc = 0x4FBD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBD34u;
    // 0x4fbd38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x4FBD34u, 0x4FBD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBD3Cu;
label_4fbd3c:
    // 0x4fbd3c: 0x14400099  bnez        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x4FBD3Cu;
    {
        const bool branch_taken_0x4fbd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBD3Cu;
        // 0x4fbd40: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbd3c) {
            ctx->pc = 0x4FBFA4u;
            goto label_4fbfa4;
        }
    }
    ctx->pc = 0x4FBD44u;
    // 0x4fbd44: 0x8e850034  lw          $a1, 0x34($s4)
    ctx->pc = 0x4fbd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x4fbd48: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x4fbd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4fbd4c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4FBD4Cu;
    {
        const bool branch_taken_0x4fbd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbd4c) {
            ctx->pc = 0x4FBD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBD4Cu;
            // 0x4fbd50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBD54u;
            goto label_4fbd54;
        }
    }
    ctx->pc = 0x4FBD54u;
label_4fbd54:
    // 0x4fbd54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4fbd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fbd58: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x4fbd58u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4fbd5c: 0x1810  mfhi        $v1
    ctx->pc = 0x4fbd5cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x4fbd60: 0x14640090  bne         $v1, $a0, . + 4 + (0x90 << 2)
    ctx->pc = 0x4FBD60u;
    {
        const bool branch_taken_0x4fbd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBD60u;
        // 0x4fbd64: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbd60) {
            ctx->pc = 0x4FBFA4u;
            goto label_4fbfa4;
        }
    }
    ctx->pc = 0x4FBD68u;
    // 0x4fbd68: 0x8e0201e0  lw          $v0, 0x1E0($s0)
    ctx->pc = 0x4fbd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x4fbd6c: 0x2444ffe1  addiu       $a0, $v0, -0x1F
    ctx->pc = 0x4fbd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x4fbd70: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x4fbd70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4fbd74: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FBD74u;
    {
        const bool branch_taken_0x4fbd74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBD74u;
        // 0x4fbd78: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbd74) {
            ctx->pc = 0x4FBDD4u;
            goto label_4fbdd4;
        }
    }
    ctx->pc = 0x4FBD7Cu;
    // 0x4fbd7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4fbd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4fbd80: 0x24421760  addiu       $v0, $v0, 0x1760
    ctx->pc = 0x4fbd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5984));
    // 0x4fbd84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4fbd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fbd88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4fbd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fbd8c: 0x800008  jr          $a0
    ctx->pc = 0x4FBD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4FBD94u: goto label_4fbd94;
            case 0x4FBDA8u: goto label_4fbda8;
            case 0x4FBDB8u: goto label_4fbdb8;
            case 0x4FBDD4u: goto label_4fbdd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBD8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4FBD94u;
label_4fbd94:
    // 0x4fbd94: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4fbd94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4fbd98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4fbd98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4fbd9c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbd9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbda0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4FBDA0u;
    {
        const bool branch_taken_0x4fbda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDA0u;
        // 0x4fbda4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbda0) {
            ctx->pc = 0x4FBDD8u;
            goto label_4fbdd8;
        }
    }
    ctx->pc = 0x4FBDA8u;
label_4fbda8:
    // 0x4fbda8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fbda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fbdac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbdacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbdb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4FBDB0u;
    {
        const bool branch_taken_0x4fbdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDB0u;
        // 0x4fbdb4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbdb0) {
            ctx->pc = 0x4FBDD8u;
            goto label_4fbdd8;
        }
    }
    ctx->pc = 0x4FBDB8u;
label_4fbdb8:
    // 0x4fbdb8: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4fbdb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4fbdbc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4fbdbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4fbdc0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbdc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbdc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FBDC4u;
    {
        const bool branch_taken_0x4fbdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDC4u;
        // 0x4fbdc8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbdc4) {
            ctx->pc = 0x4FBDD8u;
            goto label_4fbdd8;
        }
    }
    ctx->pc = 0x4FBDCCu;
label_4fbdcc:
    // 0x4fbdcc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4FBDCCu;
    {
        const bool branch_taken_0x4fbdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDCCu;
        // 0x4fbdd0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbdcc) {
            ctx->pc = 0x4FBF14u;
            goto label_4fbf14;
        }
    }
    ctx->pc = 0x4FBDD4u;
label_4fbdd4:
    // 0x4fbdd4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fbdd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fbdd8:
    // 0x4fbdd8: 0x12a00072  beqz        $s5, . + 4 + (0x72 << 2)
    ctx->pc = 0x4FBDD8u;
    {
        const bool branch_taken_0x4fbdd8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDD8u;
        // 0x4fbddc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbdd8) {
            ctx->pc = 0x4FBFA4u;
            goto label_4fbfa4;
        }
    }
    ctx->pc = 0x4FBDE0u;
    // 0x4fbde0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4FBDE0u;
    SET_GPR_U32(ctx, 31, 0x4FBDE8u);
    ctx->pc = 0x4FBDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBDE0u;
    // 0x4fbde4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4FBDE0u, 0x4FBDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBDE8u;
label_4fbde8:
    // 0x4fbde8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4fbde8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fbdec: 0x0  nop
    ctx->pc = 0x4fbdecu;
    // NOP
    // 0x4fbdf0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FBDF0u;
    {
        const bool branch_taken_0x4fbdf0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fbdf0) {
            ctx->pc = 0x4FBDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBDF0u;
            // 0x4fbdf4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBDF8u;
            goto label_4fbdf8;
        }
    }
    ctx->pc = 0x4FBDF8u;
label_4fbdf8:
    // 0x4fbdf8: 0x12a00069  beqz        $s5, . + 4 + (0x69 << 2)
    ctx->pc = 0x4FBDF8u;
    {
        const bool branch_taken_0x4fbdf8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBDF8u;
        // 0x4fbdfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbdf8) {
            ctx->pc = 0x4FBFA0u;
            goto label_4fbfa0;
        }
    }
    ctx->pc = 0x4FBE00u;
    // 0x4fbe00: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4fbe00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4fbe04: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4fbe04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4fbe08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbe08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbe0c: 0x24130054  addiu       $s3, $zero, 0x54
    ctx->pc = 0x4fbe0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_4fbe10:
    // 0x4fbe10: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4fbe10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fbe14: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4FBE14u;
    {
        const bool branch_taken_0x4fbe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbe14) {
            ctx->pc = 0x4FBE54u;
            goto label_4fbe54;
        }
    }
    ctx->pc = 0x4FBE1Cu;
    // 0x4fbe1c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x4fbe1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4fbe20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FBE20u;
    SET_GPR_U32(ctx, 31, 0x4FBE28u);
    ctx->pc = 0x4FBE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBE20u;
    // 0x4fbe24: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FBE20u, 0x4FBE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBE28u;
label_4fbe28:
    // 0x4fbe28: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4fbe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4fbe2c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fbe2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fbe30: 0x5453fff7  bnel        $v0, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4FBE30u;
    {
        const bool branch_taken_0x4fbe30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4fbe30) {
            ctx->pc = 0x4FBE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBE30u;
            // 0x4fbe34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fbe10;
        }
    }
    ctx->pc = 0x4FBE38u;
    // 0x4fbe38: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4FBE38u;
    SET_GPR_U32(ctx, 31, 0x4FBE40u);
    ctx->pc = 0x4FBE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBE38u;
    // 0x4fbe3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4FBE38u, 0x4FBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBE40u;
label_4fbe40:
    // 0x4fbe40: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fbe40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fbe44: 0x0  nop
    ctx->pc = 0x4fbe44u;
    // NOP
    // 0x4fbe48: 0x4500fff1  bc1f        . + 4 + (-0xF << 2)
    ctx->pc = 0x4FBE48u;
    {
        const bool branch_taken_0x4fbe48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBE48u;
        // 0x4fbe4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbe48) {
            ctx->pc = 0x4FBE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fbe10;
        }
    }
    ctx->pc = 0x4FBE50u;
    // 0x4fbe50: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4fbe50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fbe54:
    // 0x4fbe54: 0x12a00052  beqz        $s5, . + 4 + (0x52 << 2)
    ctx->pc = 0x4FBE54u;
    {
        const bool branch_taken_0x4fbe54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBE54u;
        // 0x4fbe58: 0x2692003f  addiu       $s2, $s4, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbe54) {
            ctx->pc = 0x4FBFA0u;
            goto label_4fbfa0;
        }
    }
    ctx->pc = 0x4FBE5Cu;
    // 0x4fbe5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fbe5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbe60: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4fbe60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4fbe64: 0x0  nop
    ctx->pc = 0x4fbe64u;
    // NOP
label_4fbe68:
    // 0x4fbe68: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x4fbe68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x4fbe6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fbe6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbe70: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FBE70u;
    SET_GPR_U32(ctx, 31, 0x4FBE78u);
    ctx->pc = 0x4FBE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBE70u;
    // 0x4fbe74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FBE70u, 0x4FBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBE78u;
label_4fbe78:
    // 0x4fbe78: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x4fbe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4fbe7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4fbe7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fbe80: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x4fbe80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fbe84: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4fbe84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fbe88: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4FBE88u;
    {
        const bool branch_taken_0x4fbe88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbe88) {
            ctx->pc = 0x4FBE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBE88u;
            // 0x4fbe8c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fbe68;
        }
    }
    ctx->pc = 0x4FBE90u;
    // 0x4fbe90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fbe90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbe94: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x4fbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_4fbe98:
    // 0x4fbe98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fbe98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fbe9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fbe9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fbea0: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4FBEA0u;
    {
        const bool branch_taken_0x4fbea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbea0) {
            ctx->pc = 0x4FBEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBEA0u;
            // 0x4fbea4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBF08u;
            goto label_4fbf08;
        }
    }
    ctx->pc = 0x4FBEA8u;
    // 0x4fbea8: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x4fbea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4fbeac: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4fbeacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4fbeb0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FBEB0u;
    SET_GPR_U32(ctx, 31, 0x4FBEB8u);
    ctx->pc = 0x4FBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBEB0u;
    // 0x4fbeb4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FBEB0u, 0x4FBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBEB8u;
label_4fbeb8:
    // 0x4fbeb8: 0xc18ab76  jal         func_62ADD8
    ctx->pc = 0x4FBEB8u;
    SET_GPR_U32(ctx, 31, 0x4FBEC0u);
    ctx->pc = 0x4FBEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBEB8u;
    // 0x4fbebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62ADD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62ADD8u, 0x4FBEB8u, 0x4FBEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBEC0u;
label_4fbec0:
    // 0x4fbec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fbec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbec4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4fbec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fbec8: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4FBEC8u;
    {
        const bool branch_taken_0x4fbec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbec8) {
            ctx->pc = 0x4FBECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBEC8u;
            // 0x4fbecc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBF08u;
            goto label_4fbf08;
        }
    }
    ctx->pc = 0x4FBED0u;
    // 0x4fbed0: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x4fbed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x4fbed4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4fbed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4fbed8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbedc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FBEDCu;
    {
        const bool branch_taken_0x4fbedc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fbedc) {
            ctx->pc = 0x4FBEF0u;
            goto label_4fbef0;
        }
    }
    ctx->pc = 0x4FBEE4u;
    // 0x4fbee4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4fbee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4fbee8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4fbee8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4fbeec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbeecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4fbef0:
    // 0x4fbef0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4FBEF0u;
    SET_GPR_U32(ctx, 31, 0x4FBEF8u);
    ctx->pc = 0x4FBEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBEF0u;
    // 0x4fbef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4FBEF0u, 0x4FBEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBEF8u;
label_4fbef8:
    // 0x4fbef8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fbef8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fbefc: 0x0  nop
    ctx->pc = 0x4fbefcu;
    // NOP
    // 0x4fbf00: 0x4501ffb2  bc1t        . + 4 + (-0x4E << 2)
    ctx->pc = 0x4FBF00u;
    {
        const bool branch_taken_0x4fbf00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FBF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBF00u;
        // 0x4fbf04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbf00) {
            ctx->pc = 0x4FBDCCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fbdcc;
        }
    }
    ctx->pc = 0x4FBF08u;
label_4fbf08:
    // 0x4fbf08: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4fbf08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fbf0c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x4FBF0Cu;
    {
        const bool branch_taken_0x4fbf0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FBF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBF0Cu;
        // 0x4fbf10: 0x2501821  addu        $v1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbf0c) {
            ctx->pc = 0x4FBE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fbe98;
        }
    }
    ctx->pc = 0x4FBF14u;
label_4fbf14:
    // 0x4fbf14: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FBF14u;
    {
        const bool branch_taken_0x4fbf14 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBF14u;
        // 0x4fbf18: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbf14) {
            ctx->pc = 0x4FBFA4u;
            goto label_4fbfa4;
        }
    }
    ctx->pc = 0x4FBF1Cu;
    // 0x4fbf1c: 0x86220b9c  lh          $v0, 0xB9C($s1)
    ctx->pc = 0x4fbf1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4fbf20: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FBF20u;
    {
        const bool branch_taken_0x4fbf20 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4FBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBF20u;
        // 0x4fbf24: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fbf20) {
            ctx->pc = 0x4FBF3Cu;
            goto label_4fbf3c;
        }
    }
    ctx->pc = 0x4FBF28u;
    // 0x4fbf28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fbf28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fbf2c: 0x0  nop
    ctx->pc = 0x4fbf2cu;
    // NOP
    // 0x4fbf30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fbf30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fbf34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FBF34u;
    {
        const bool branch_taken_0x4fbf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fbf34) {
            ctx->pc = 0x4FBF54u;
            goto label_4fbf54;
        }
    }
    ctx->pc = 0x4FBF3Cu;
label_4fbf3c:
    // 0x4fbf3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4fbf3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4fbf40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4fbf40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4fbf44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fbf44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fbf48: 0x0  nop
    ctx->pc = 0x4fbf48u;
    // NOP
    // 0x4fbf4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fbf4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fbf50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4fbf50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4fbf54:
    // 0x4fbf54: 0x3c014327  lui         $at, 0x4327
    ctx->pc = 0x4fbf54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17191 << 16));
    // 0x4fbf58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fbf58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fbf5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4fbf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbf60: 0x3c013b00  lui         $at, 0x3B00
    ctx->pc = 0x4fbf60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15104 << 16));
    // 0x4fbf64: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4fbf64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4fbf68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fbf68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fbf6c: 0x46140501  sub.s       $f20, $f0, $f20
    ctx->pc = 0x4fbf6cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4fbf70: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4fbf70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4fbf74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4fbf74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4fbf78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fbf78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fbf7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4fbf7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fbf80: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x4fbf80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x4fbf84: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x4fbf84u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x4fbf88: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4FBF88u;
    SET_GPR_U32(ctx, 31, 0x4FBF90u);
    ctx->pc = 0x4FBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FBF88u;
    // 0x4fbf8c: 0x4600a528  max.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4FBF88u, 0x4FBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FBF90u;
label_4fbf90:
    // 0x4fbf90: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fbf90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fbf94: 0x0  nop
    ctx->pc = 0x4fbf94u;
    // NOP
    // 0x4fbf98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4FBF98u;
    {
        const bool branch_taken_0x4fbf98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fbf98) {
            ctx->pc = 0x4FBF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FBF98u;
            // 0x4fbf9c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FBFA0u;
            goto label_4fbfa0;
        }
    }
    ctx->pc = 0x4FBFA0u;
label_4fbfa0:
    // 0x4fbfa0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4fbfa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4fbfa4:
    // 0x4fbfa4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4fbfa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fbfa8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4fbfa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fbfac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4fbfacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fbfb0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4fbfb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fbfb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4fbfb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fbfb8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4fbfb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fbfbc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4fbfbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fbfc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fbfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fbfc4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4fbfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fbfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FBFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FBFC8u;
        // 0x4fbfcc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FBFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FBFD0u;
}
