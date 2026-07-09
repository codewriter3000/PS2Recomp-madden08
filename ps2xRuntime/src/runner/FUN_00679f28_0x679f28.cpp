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

// Function: FUN_00679f28
// Address: 0x679f28 - 0x679ff8
void FUN_00679f28_0x679f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679f28_0x679f28");
#endif

    switch (ctx->pc) {
        case 0x679fa8u: goto label_679fa8;
        case 0x679fe4u: goto label_679fe4;
        default: break;
    }

    ctx->pc = 0x679f28u;

    // 0x679f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x679f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x679f2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x679f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x679f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x679f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x679f34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x679f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x679f38: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x679f38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x679f3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x679f40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x679f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679f44: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x679f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x679f48: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x679F48u;
    {
        const bool branch_taken_0x679f48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x679F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F48u;
        // 0x679f4c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f48) {
            ctx->pc = 0x679F78u;
            goto label_679f78;
        }
    }
    ctx->pc = 0x679F50u;
    // 0x679f50: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x679F50u;
    {
        const bool branch_taken_0x679f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x679F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F50u;
        // 0x679f54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f50) {
            ctx->pc = 0x679F70u;
            goto label_679f70;
        }
    }
    ctx->pc = 0x679F58u;
    // 0x679f58: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x679F58u;
    {
        const bool branch_taken_0x679f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x679F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F58u;
        // 0x679f5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f58) {
            ctx->pc = 0x679F80u;
            goto label_679f80;
        }
    }
    ctx->pc = 0x679F60u;
    // 0x679f60: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x679F60u;
    {
        const bool branch_taken_0x679f60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x679F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F60u;
        // 0x679f64: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f60) {
            ctx->pc = 0x679F88u;
            goto label_679f88;
        }
    }
    ctx->pc = 0x679F68u;
    // 0x679f68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x679F68u;
    {
        const bool branch_taken_0x679f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F68u;
        // 0x679f6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f68) {
            ctx->pc = 0x679F98u;
            goto label_679f98;
        }
    }
    ctx->pc = 0x679F70u;
label_679f70:
    // 0x679f70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x679F70u;
    {
        const bool branch_taken_0x679f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F70u;
        // 0x679f74: 0x3c105250  lui         $s0, 0x5250 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21072 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f70) {
            ctx->pc = 0x679F8Cu;
            goto label_679f8c;
        }
    }
    ctx->pc = 0x679F78u;
label_679f78:
    // 0x679f78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x679F78u;
    {
        const bool branch_taken_0x679f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F78u;
        // 0x679f7c: 0x3c104f4c  lui         $s0, 0x4F4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20300 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f78) {
            ctx->pc = 0x679F8Cu;
            goto label_679f8c;
        }
    }
    ctx->pc = 0x679F80u;
label_679f80:
    // 0x679f80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679F80u;
    {
        const bool branch_taken_0x679f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679F80u;
        // 0x679f84: 0x3c104c54  lui         $s0, 0x4C54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19540 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679f80) {
            ctx->pc = 0x679F8Cu;
            goto label_679f8c;
        }
    }
    ctx->pc = 0x679F88u;
label_679f88:
    // 0x679f88: 0x3c10434c  lui         $s0, 0x434C
    ctx->pc = 0x679f88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17228 << 16));
label_679f8c:
    // 0x679f8c: 0x36105250  ori         $s0, $s0, 0x5250
    ctx->pc = 0x679f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21072);
    // 0x679f90: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679f94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679f98:
    // 0x679f98: 0x24a58230  addiu       $a1, $a1, -0x7DD0
    ctx->pc = 0x679f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935088));
    // 0x679f9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x679f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679FA0u;
    SET_GPR_U32(ctx, 31, 0x679FA8u);
    ctx->pc = 0x679FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679FA0u;
    // 0x679fa4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679FA0u, 0x679FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679FA8u;
label_679fa8:
    // 0x679fa8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x679FA8u;
    {
        const bool branch_taken_0x679fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x679fa8) {
            ctx->pc = 0x679FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679FA8u;
            // 0x679fac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679FE8u;
            goto label_679fe8;
        }
    }
    ctx->pc = 0x679FB0u;
    // 0x679fb0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x679fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679fb4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x679fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x679fb8: 0x713821  addu        $a3, $v1, $s1
    ctx->pc = 0x679fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x679fbc: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x679FBCu;
    {
        const bool branch_taken_0x679fbc = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x679FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679FBCu;
        // 0x679fc0: 0x24458250  addiu       $a1, $v0, -0x7DB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679fbc) {
            ctx->pc = 0x679FD4u;
            goto label_679fd4;
        }
    }
    ctx->pc = 0x679FC4u;
    // 0x679fc4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x679fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x679fc8: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x679fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x679fcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x679FCCu;
    {
        const bool branch_taken_0x679fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679FCCu;
        // 0x679fd0: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679fcc) {
            ctx->pc = 0x679FD8u;
            goto label_679fd8;
        }
    }
    ctx->pc = 0x679FD4u;
label_679fd4:
    // 0x679fd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x679fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_679fd8:
    // 0x679fd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x679fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679fdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679FDCu;
    SET_GPR_U32(ctx, 31, 0x679FE4u);
    ctx->pc = 0x679FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679FDCu;
    // 0x679fe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679FDCu, 0x679FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679FE4u;
label_679fe4:
    // 0x679fe4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x679fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_679fe8:
    // 0x679fe8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x679fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679fec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x679fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x679FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679FF0u;
        // 0x679ff4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679FF8u;
}
