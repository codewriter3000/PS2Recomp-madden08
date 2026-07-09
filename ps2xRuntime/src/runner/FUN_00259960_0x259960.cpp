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

// Function: FUN_00259960
// Address: 0x259960 - 0x259a20
void FUN_00259960_0x259960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259960_0x259960");
#endif

    switch (ctx->pc) {
        case 0x2599d0u: goto label_2599d0;
        case 0x2599e0u: goto label_2599e0;
        case 0x2599f8u: goto label_2599f8;
        case 0x259a08u: goto label_259a08;
        default: break;
    }

    ctx->pc = 0x259960u;

    // 0x259960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259964: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x259964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x259968: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x259968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25996c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25996cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x259970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259974: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x259974u;
    {
        const bool branch_taken_0x259974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x259978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259974u;
        // 0x259978: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259974) {
            ctx->pc = 0x2599D8u;
            goto label_2599d8;
        }
    }
    ctx->pc = 0x25997Cu;
    // 0x25997c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x25997cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x259980: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x259980u;
    {
        const bool branch_taken_0x259980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x259980) {
            ctx->pc = 0x2599A0u;
            goto label_2599a0;
        }
    }
    ctx->pc = 0x259988u;
    // 0x259988: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x259988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25998c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25998cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x259990: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x259990u;
    {
        const bool branch_taken_0x259990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x259994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259990u;
        // 0x259994: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259990) {
            ctx->pc = 0x2599C8u;
            goto label_2599c8;
        }
    }
    ctx->pc = 0x259998u;
    // 0x259998: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x259998u;
    {
        const bool branch_taken_0x259998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259998u;
        // 0x25999c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259998) {
            ctx->pc = 0x259A14u;
            goto label_259a14;
        }
    }
    ctx->pc = 0x2599A0u;
label_2599a0:
    // 0x2599a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2599a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2599a4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2599a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2599a8: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2599A8u;
    {
        const bool branch_taken_0x2599a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2599a8) {
            ctx->pc = 0x2599ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2599A8u;
            // 0x2599ac: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2599E8u;
            goto label_2599e8;
        }
    }
    ctx->pc = 0x2599B0u;
    // 0x2599b0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2599b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2599b4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2599b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2599b8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2599B8u;
    {
        const bool branch_taken_0x2599b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2599BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599B8u;
        // 0x2599bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599b8) {
            ctx->pc = 0x259A00u;
            goto label_259a00;
        }
    }
    ctx->pc = 0x2599C0u;
    // 0x2599c0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2599C0u;
    {
        const bool branch_taken_0x2599c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2599C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599C0u;
        // 0x2599c4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599c0) {
            ctx->pc = 0x259A14u;
            goto label_259a14;
        }
    }
    ctx->pc = 0x2599C8u;
label_2599c8:
    // 0x2599c8: 0xc0965b8  jal         func_2596E0
    ctx->pc = 0x2599C8u;
    SET_GPR_U32(ctx, 31, 0x2599D0u);
    ctx->pc = 0x2596E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2596E0u, 0x2599C8u, 0x2599D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599D0u;
label_2599d0:
    // 0x2599d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2599D0u;
    {
        const bool branch_taken_0x2599d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2599D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599D0u;
        // 0x2599d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599d0) {
            ctx->pc = 0x259A10u;
            goto label_259a10;
        }
    }
    ctx->pc = 0x2599D8u;
label_2599d8:
    // 0x2599d8: 0xc0965ba  jal         func_2596E8
    ctx->pc = 0x2599D8u;
    SET_GPR_U32(ctx, 31, 0x2599E0u);
    ctx->pc = 0x2596E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2596E8u, 0x2599D8u, 0x2599E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599E0u;
label_2599e0:
    // 0x2599e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2599E0u;
    {
        const bool branch_taken_0x2599e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2599E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599E0u;
        // 0x2599e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599e0) {
            ctx->pc = 0x259A10u;
            goto label_259a10;
        }
    }
    ctx->pc = 0x2599E8u;
label_2599e8:
    // 0x2599e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2599e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2599ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2599ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2599f0: 0xc0965d0  jal         func_259740
    ctx->pc = 0x2599F0u;
    SET_GPR_U32(ctx, 31, 0x2599F8u);
    ctx->pc = 0x2599F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2599F0u;
    // 0x2599f4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259740u, 0x2599F0u, 0x2599F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2599F8u;
label_2599f8:
    // 0x2599f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2599F8u;
    {
        const bool branch_taken_0x2599f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2599FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2599F8u;
        // 0x2599fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2599f8) {
            ctx->pc = 0x259A0Cu;
            goto label_259a0c;
        }
    }
    ctx->pc = 0x259A00u;
label_259a00:
    // 0x259a00: 0xc09661c  jal         func_259870
    ctx->pc = 0x259A00u;
    SET_GPR_U32(ctx, 31, 0x259A08u);
    ctx->pc = 0x259870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259870u, 0x259A00u, 0x259A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259A08u;
label_259a08:
    // 0x259a08: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x259a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_259a0c:
    // 0x259a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x259a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_259a10:
    // 0x259a10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x259a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_259a14:
    // 0x259a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259a18: 0x3e00008  jr          $ra
    ctx->pc = 0x259A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259A18u;
        // 0x259a1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259A20u;
}
