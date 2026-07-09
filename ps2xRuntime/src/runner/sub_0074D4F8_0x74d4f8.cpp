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

// Function: sub_0074D4F8
// Address: 0x74d4f8 - 0x74d600
void sub_0074D4F8_0x74d4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074D4F8_0x74d4f8");
#endif

    switch (ctx->pc) {
        case 0x74d51cu: goto label_74d51c;
        case 0x74d538u: goto label_74d538;
        default: break;
    }

    ctx->pc = 0x74d4f8u;

    // 0x74d4f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x74d4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x74d4fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x74d4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x74d500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74d500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x74d504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x74d504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d508: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74d508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x74d50c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x74d50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74d510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74d514: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x74D514u;
    SET_GPR_U32(ctx, 31, 0x74D51Cu);
    ctx->pc = 0x74D518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D514u;
    // 0x74d518: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x74D514u, 0x74D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D51Cu;
label_74d51c:
    // 0x74d51c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74d51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d520: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74d520u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74d524: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d528: 0x5222001e  beql        $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x74D528u;
    {
        const bool branch_taken_0x74d528 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x74d528) {
            ctx->pc = 0x74D52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74D528u;
            // 0x74d52c: 0x92030004  lbu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74D5A4u;
            goto label_74d5a4;
        }
    }
    ctx->pc = 0x74D530u;
    // 0x74d530: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x74D530u;
    SET_GPR_U32(ctx, 31, 0x74D538u);
    ctx->pc = 0x74D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74D530u;
    // 0x74d534: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x74D530u, 0x74D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74D538u;
label_74d538:
    // 0x74d538: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x74d538u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x74d53c: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x74d53cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d540: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x74d540u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x74d544: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x74d544u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74d548: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x74d548u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x74d54c: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x74d54cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x74d550: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x74d550u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x74d554: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x74d554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x74d558: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x74d558u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x74d55c: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x74d55cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x74d560: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x74d560u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x74d564: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x74d564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x74d568: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x74d568u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x74d56c: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x74d56cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x74d570: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x74d570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x74d574: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x74d574u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x74d578: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x74d578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x74d57c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x74d57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x74d580: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x74d580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x74d584: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x74d584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x74d588: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x74d588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x74d58c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x74d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74d590: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x74d590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x74d594: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x74d594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x74d598: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74d598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74d59c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x74D59Cu;
    {
        const bool branch_taken_0x74d59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D59Cu;
        // 0x74d5a0: 0xfe430010  sd          $v1, 0x10($s2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74d59c) {
            ctx->pc = 0x74D5E4u;
            goto label_74d5e4;
        }
    }
    ctx->pc = 0x74D5A4u;
label_74d5a4:
    // 0x74d5a4: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x74d5a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d5a8: 0x73cf8  dsll        $a3, $a3, 19
    ctx->pc = 0x74d5a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 19);
    // 0x74d5ac: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x74d5acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74d5b0: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x74d5b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x74d5b4: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x74d5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
    // 0x74d5b8: 0x92050006  lbu         $a1, 0x6($s0)
    ctx->pc = 0x74d5b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x74d5bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x74d5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x74d5c0: 0x92060007  lbu         $a2, 0x7($s0)
    ctx->pc = 0x74d5c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x74d5c4: 0x42538  dsll        $a0, $a0, 20
    ctx->pc = 0x74d5c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 20);
    // 0x74d5c8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74d5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74d5cc: 0x52eb8  dsll        $a1, $a1, 26
    ctx->pc = 0x74d5ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 26);
    // 0x74d5d0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x74d5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x74d5d4: 0x637b8  dsll        $a2, $a2, 30
    ctx->pc = 0x74d5d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 30);
    // 0x74d5d8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x74d5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x74d5dc: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x74d5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x74d5e0: 0xfe420010  sd          $v0, 0x10($s2)
    ctx->pc = 0x74d5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 16), GPR_U64(ctx, 2));
label_74d5e4:
    // 0x74d5e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x74d5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74d5e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x74d5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74d5ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x74d5ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74d5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74d5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74d5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x74D5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D5F4u;
        // 0x74d5f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D5FCu;
    // 0x74d5fc: 0x0  nop
    ctx->pc = 0x74d5fcu;
    // NOP
}
