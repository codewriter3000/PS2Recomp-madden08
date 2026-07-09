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

// Function: FUN_004705f0
// Address: 0x4705f0 - 0x470698
void FUN_004705f0_0x4705f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004705f0_0x4705f0");
#endif

    switch (ctx->pc) {
        case 0x470630u: goto label_470630;
        case 0x47063cu: goto label_47063c;
        case 0x47065cu: goto label_47065c;
        default: break;
    }

    ctx->pc = 0x4705f0u;

    // 0x4705f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4705f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4705f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4705f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4705f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4705f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4705fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4705fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x470600: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x470600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x470604: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x470604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x470608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47060c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x47060cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x470610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x470614: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x470614u;
    {
        const bool branch_taken_0x470614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x470618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470614u;
        // 0x470618: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470614) {
            ctx->pc = 0x47067Cu;
            goto label_47067c;
        }
    }
    ctx->pc = 0x47061Cu;
    // 0x47061c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x47061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x470620: 0x12420017  beq         $s2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x470620u;
    {
        const bool branch_taken_0x470620 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x470624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470620u;
        // 0x470624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470620) {
            ctx->pc = 0x470680u;
            goto label_470680;
        }
    }
    ctx->pc = 0x470628u;
    // 0x470628: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x470628u;
    SET_GPR_U32(ctx, 31, 0x470630u);
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x470628u, 0x470630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470630u;
label_470630:
    // 0x470630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x470630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470634: 0xc11bd5a  jal         func_46F568
    ctx->pc = 0x470634u;
    SET_GPR_U32(ctx, 31, 0x47063Cu);
    ctx->pc = 0x470638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470634u;
    // 0x470638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F568u, 0x470634u, 0x47063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47063Cu;
label_47063c:
    // 0x47063c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47063cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470640: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x470640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470644: 0x24a55bd0  addiu       $a1, $a1, 0x5BD0
    ctx->pc = 0x470644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23504));
    // 0x470648: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x470648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47064c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x47064cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x470650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470654u;
    SET_GPR_U32(ctx, 31, 0x47065Cu);
    ctx->pc = 0x470658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470654u;
    // 0x470658: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470654u, 0x47065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47065Cu;
label_47065c:
    // 0x47065c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47065cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470660: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x470660u;
    {
        const bool branch_taken_0x470660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x470664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470660u;
        // 0x470664: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470660) {
            ctx->pc = 0x470670u;
            goto label_470670;
        }
    }
    ctx->pc = 0x470668u;
    // 0x470668: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x470668u;
    {
        const bool branch_taken_0x470668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470668u;
        // 0x47066c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470668) {
            ctx->pc = 0x470680u;
            goto label_470680;
        }
    }
    ctx->pc = 0x470670u;
label_470670:
    // 0x470670: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x470670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x470674: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x470674u;
    {
        const bool branch_taken_0x470674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x470678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470674u;
        // 0x470678: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470674) {
            ctx->pc = 0x470680u;
            goto label_470680;
        }
    }
    ctx->pc = 0x47067Cu;
label_47067c:
    // 0x47067c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47067cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_470680:
    // 0x470680: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x470680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x470684: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x470684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x470688: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x470688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47068c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47068cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470690: 0x3e00008  jr          $ra
    ctx->pc = 0x470690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470690u;
        // 0x470694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470698u;
}
