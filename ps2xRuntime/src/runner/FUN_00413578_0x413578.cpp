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

// Function: FUN_00413578
// Address: 0x413578 - 0x413708
void FUN_00413578_0x413578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413578_0x413578");
#endif

    switch (ctx->pc) {
        case 0x4135c8u: goto label_4135c8;
        case 0x4135fcu: goto label_4135fc;
        case 0x413600u: goto label_413600;
        case 0x41361cu: goto label_41361c;
        case 0x413634u: goto label_413634;
        case 0x413648u: goto label_413648;
        case 0x413658u: goto label_413658;
        case 0x4136a0u: goto label_4136a0;
        case 0x4136dcu: goto label_4136dc;
        default: break;
    }

    ctx->pc = 0x413578u;

    // 0x413578: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x413578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x41357c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x41357cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x413580: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x413580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x413584: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x413584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x413588: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x413588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41358c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x41358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x413590: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x413590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413594: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x413594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413598: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x413598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x41359c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x41359cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4135a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4135a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4135a4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4135a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4135a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4135a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4135ac: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4135acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4135b0: 0x2414003f  addiu       $s4, $zero, 0x3F
    ctx->pc = 0x4135b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x4135b4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4135b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4135b8: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x4135b8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x4135bc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4135bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4135c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4135C0u;
    SET_GPR_U32(ctx, 31, 0x4135C8u);
    ctx->pc = 0x4135C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4135C0u;
    // 0x4135c4: 0x3c170010  lui         $s7, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4135C0u, 0x4135C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4135C8u;
label_4135c8:
    // 0x4135c8: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4135c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4135cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4135ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4135d0: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x4135d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4135d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4135d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4135d8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x4135d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x4135dc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x4135dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x4135e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4135e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4135e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4135e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4135e8: 0x24a552b8  addiu       $a1, $a1, 0x52B8
    ctx->pc = 0x4135e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21176));
    // 0x4135ec: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x4135ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4135f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x4135f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4135f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4135F4u;
    SET_GPR_U32(ctx, 31, 0x4135FCu);
    ctx->pc = 0x4135F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4135F4u;
    // 0x4135f8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4135F4u, 0x4135FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4135FCu;
label_4135fc:
    // 0x4135fc: 0x27b50050  addiu       $s5, $sp, 0x50
    ctx->pc = 0x4135fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_413600:
    // 0x413600: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x413600u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413608: 0x26e552f8  addiu       $a1, $s7, 0x52F8
    ctx->pc = 0x413608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 21240));
    // 0x41360c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x41360cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x413610: 0x24e700d8  addiu       $a3, $a3, 0xD8
    ctx->pc = 0x413610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 216));
    // 0x413614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413614u;
    SET_GPR_U32(ctx, 31, 0x41361Cu);
    ctx->pc = 0x413618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413614u;
    // 0x413618: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413614u, 0x41361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41361Cu;
label_41361c:
    // 0x41361c: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x41361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413620: 0x906200f8  lbu         $v0, 0xF8($v1)
    ctx->pc = 0x413620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x413624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x413624u;
    {
        const bool branch_taken_0x413624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x413628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413624u;
        // 0x413628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413624) {
            ctx->pc = 0x41363Cu;
            goto label_41363c;
        }
    }
    ctx->pc = 0x41362Cu;
    // 0x41362c: 0xc104c7a  jal         func_4131E8
    ctx->pc = 0x41362Cu;
    SET_GPR_U32(ctx, 31, 0x413634u);
    ctx->pc = 0x413630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41362Cu;
    // 0x413630: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4131E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4131E8u, 0x41362Cu, 0x413634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413634u;
label_413634:
    // 0x413634: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x413634u;
    {
        const bool branch_taken_0x413634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x413638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413634u;
        // 0x413638: 0x8f8209a0  lw          $v0, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413634) {
            ctx->pc = 0x41365Cu;
            goto label_41365c;
        }
    }
    ctx->pc = 0x41363Cu;
label_41363c:
    // 0x41363c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x41363cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x413640: 0xc104d32  jal         func_4134C8
    ctx->pc = 0x413640u;
    SET_GPR_U32(ctx, 31, 0x413648u);
    ctx->pc = 0x413644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413640u;
    // 0x413644: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4134C8u, 0x413640u, 0x413648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413648u;
label_413648:
    // 0x413648: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x413648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41364c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413650: 0xc104ca4  jal         func_413290
    ctx->pc = 0x413650u;
    SET_GPR_U32(ctx, 31, 0x413658u);
    ctx->pc = 0x413654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413650u;
    // 0x413654: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413290u, 0x413650u, 0x413658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413658u;
label_413658:
    // 0x413658: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x413658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
label_41365c:
    // 0x41365c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41365cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413660: 0x26c55328  addiu       $a1, $s6, 0x5328
    ctx->pc = 0x413660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 21288));
    // 0x413664: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x413664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413668: 0x8c4300f0  lw          $v1, 0xF0($v0)
    ctx->pc = 0x413668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x41366c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x41366cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x413670: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x413670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x413674: 0x8c4700f4  lw          $a3, 0xF4($v0)
    ctx->pc = 0x413674u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 244)));
    // 0x413678: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x413678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x41367c: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x41367cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x413680: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x413680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x413684: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x413684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x413688: 0x8c4b00ec  lw          $t3, 0xEC($v0)
    ctx->pc = 0x413688u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x41368c: 0x8c4700d8  lw          $a3, 0xD8($v0)
    ctx->pc = 0x41368cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x413690: 0x8c4800e0  lw          $t0, 0xE0($v0)
    ctx->pc = 0x413690u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
    // 0x413694: 0x8c4900e4  lw          $t1, 0xE4($v0)
    ctx->pc = 0x413694u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x413698: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413698u;
    SET_GPR_U32(ctx, 31, 0x4136A0u);
    ctx->pc = 0x41369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413698u;
    // 0x41369c: 0x8c4a00e8  lw          $t2, 0xE8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413698u, 0x4136A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4136A0u;
label_4136a0:
    // 0x4136a0: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x4136a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x4136a4: 0xac7000f4  sw          $s0, 0xF4($v1)
    ctx->pc = 0x4136a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 16));
    // 0x4136a8: 0xac7000d8  sw          $s0, 0xD8($v1)
    ctx->pc = 0x4136a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 216), GPR_U32(ctx, 16));
    // 0x4136ac: 0xac7000dc  sw          $s0, 0xDC($v1)
    ctx->pc = 0x4136acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 16));
    // 0x4136b0: 0xac7000e0  sw          $s0, 0xE0($v1)
    ctx->pc = 0x4136b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 16));
    // 0x4136b4: 0xac7400e4  sw          $s4, 0xE4($v1)
    ctx->pc = 0x4136b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 20));
    // 0x4136b8: 0xac7000e8  sw          $s0, 0xE8($v1)
    ctx->pc = 0x4136b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 16));
    // 0x4136bc: 0xac7000ec  sw          $s0, 0xEC($v1)
    ctx->pc = 0x4136bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 16));
    // 0x4136c0: 0x641ffcf  bgez        $s2, . + 4 + (-0x31 << 2)
    ctx->pc = 0x4136C0u;
    {
        const bool branch_taken_0x4136c0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x4136C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4136C0u;
        // 0x4136c4: 0xac7400f0  sw          $s4, 0xF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4136c0) {
            ctx->pc = 0x413600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_413600;
        }
    }
    ctx->pc = 0x4136C8u;
    // 0x4136c8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4136c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4136cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4136CCu;
    {
        const bool branch_taken_0x4136cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4136D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4136CCu;
        // 0x4136d0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4136cc) {
            ctx->pc = 0x4136E0u;
            goto label_4136e0;
        }
    }
    ctx->pc = 0x4136D4u;
    // 0x4136d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4136D4u;
    SET_GPR_U32(ctx, 31, 0x4136DCu);
    ctx->pc = 0x4136D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4136D4u;
    // 0x4136d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4136D4u, 0x4136DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4136DCu;
label_4136dc:
    // 0x4136dc: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4136dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4136e0:
    // 0x4136e0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4136e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4136e4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4136e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4136e8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4136e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4136ec: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4136ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4136f0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4136f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4136f4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4136f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4136f8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4136f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4136fc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4136fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x413700: 0x3e00008  jr          $ra
    ctx->pc = 0x413700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x413704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413700u;
        // 0x413704: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x413700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x413708u;
}
