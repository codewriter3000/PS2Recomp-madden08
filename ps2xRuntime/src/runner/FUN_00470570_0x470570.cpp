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

// Function: FUN_00470570
// Address: 0x470570 - 0x4705f0
void FUN_00470570_0x470570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470570_0x470570");
#endif

    switch (ctx->pc) {
        case 0x4705acu: goto label_4705ac;
        case 0x4705c8u: goto label_4705c8;
        default: break;
    }

    ctx->pc = 0x470570u;

    // 0x470570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x470570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x470574: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x470574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x470578: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x470578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47057c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47057cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x470580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x470580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x470584: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x470584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470588: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x470588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47058c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x47058cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470590: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x470590u;
    {
        const bool branch_taken_0x470590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x470594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470590u;
        // 0x470594: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470590) {
            ctx->pc = 0x4705D8u;
            goto label_4705d8;
        }
    }
    ctx->pc = 0x470598u;
    // 0x470598: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x470598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x47059c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47059Cu;
    {
        const bool branch_taken_0x47059c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4705A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47059Cu;
        // 0x4705a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47059c) {
            ctx->pc = 0x4705DCu;
            goto label_4705dc;
        }
    }
    ctx->pc = 0x4705A4u;
    // 0x4705a4: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x4705A4u;
    SET_GPR_U32(ctx, 31, 0x4705ACu);
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x4705A4u, 0x4705ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4705ACu;
label_4705ac:
    // 0x4705ac: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4705acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4705b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4705b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4705b4: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x4705b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x4705b8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4705b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4705bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4705bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4705c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4705C0u;
    SET_GPR_U32(ctx, 31, 0x4705C8u);
    ctx->pc = 0x4705C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4705C0u;
    // 0x4705c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4705C0u, 0x4705C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4705C8u;
label_4705c8:
    // 0x4705c8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x4705c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4705cc: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4705CCu;
    {
        const bool branch_taken_0x4705cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4705D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4705CCu;
        // 0x4705d0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4705cc) {
            ctx->pc = 0x4705D8u;
            goto label_4705d8;
        }
    }
    ctx->pc = 0x4705D4u;
    // 0x4705d4: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x4705d4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4705d8:
    // 0x4705d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4705d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4705dc:
    // 0x4705dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4705dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4705e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4705e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4705e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4705e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4705e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4705E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4705ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4705E8u;
        // 0x4705ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4705E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4705F0u;
}
