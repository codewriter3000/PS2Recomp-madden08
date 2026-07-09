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

// Function: FUN_006c5218
// Address: 0x6c5218 - 0x6c52f8
void FUN_006c5218_0x6c5218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5218_0x6c5218");
#endif

    switch (ctx->pc) {
        case 0x6c5260u: goto label_6c5260;
        case 0x6c5274u: goto label_6c5274;
        case 0x6c5284u: goto label_6c5284;
        case 0x6c52a4u: goto label_6c52a4;
        case 0x6c52acu: goto label_6c52ac;
        case 0x6c52bcu: goto label_6c52bc;
        case 0x6c52dcu: goto label_6c52dc;
        default: break;
    }

    ctx->pc = 0x6c5218u;

    // 0x6c5218: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c5218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c521c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c521cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c5220: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c5220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c5224: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6c5224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6c5228: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c5228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c522c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C522Cu;
    {
        const bool branch_taken_0x6c522c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C522Cu;
        // 0x6c5230: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c522c) {
            ctx->pc = 0x6C524Cu;
            goto label_6c524c;
        }
    }
    ctx->pc = 0x6C5234u;
    // 0x6c5234: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c5234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c5238: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6c5238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6c523c: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6C523Cu;
    {
        const bool branch_taken_0x6c523c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C523Cu;
        // 0x6c5240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c523c) {
            ctx->pc = 0x6C52C4u;
            goto label_6c52c4;
        }
    }
    ctx->pc = 0x6C5244u;
    // 0x6c5244: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6C5244u;
    {
        const bool branch_taken_0x6c5244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5244u;
        // 0x6c5248: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5244) {
            ctx->pc = 0x6C52E8u;
            goto label_6c52e8;
        }
    }
    ctx->pc = 0x6C524Cu;
label_6c524c:
    // 0x6c524c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c524cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5254: 0x24a564e8  addiu       $a1, $a1, 0x64E8
    ctx->pc = 0x6c5254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25832));
    // 0x6c5258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5258u;
    SET_GPR_U32(ctx, 31, 0x6C5260u);
    ctx->pc = 0x6C525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5258u;
    // 0x6c525c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5258u, 0x6C5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5260u;
label_6c5260:
    // 0x6c5260: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6c5260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5264: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6C5264u;
    {
        const bool branch_taken_0x6c5264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5264u;
        // 0x6c5268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5264) {
            ctx->pc = 0x6C52E4u;
            goto label_6c52e4;
        }
    }
    ctx->pc = 0x6C526Cu;
    // 0x6c526c: 0xc085088  jal         func_214220
    ctx->pc = 0x6C526Cu;
    SET_GPR_U32(ctx, 31, 0x6C5274u);
    ctx->pc = 0x214220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214220u, 0x6C526Cu, 0x6C5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5274u;
label_6c5274:
    // 0x6c5274: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C5274u;
    {
        const bool branch_taken_0x6c5274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C5278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5274u;
        // 0x6c5278: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5274) {
            ctx->pc = 0x6C52E4u;
            goto label_6c52e4;
        }
    }
    ctx->pc = 0x6C527Cu;
    // 0x6c527c: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x6C527Cu;
    SET_GPR_U32(ctx, 31, 0x6C5284u);
    ctx->pc = 0x6C5280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C527Cu;
    // 0x6c5280: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x6C527Cu, 0x6C5284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5284u;
label_6c5284:
    // 0x6c5284: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x6c5284u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c5288: 0x16300006  bne         $s1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C5288u;
    {
        const bool branch_taken_0x6c5288 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5288u;
        // 0x6c528c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5288) {
            ctx->pc = 0x6C52A4u;
            goto label_6c52a4;
        }
    }
    ctx->pc = 0x6C5290u;
    // 0x6c5290: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c5290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5294: 0x24a56510  addiu       $a1, $a1, 0x6510
    ctx->pc = 0x6c5294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25872));
    // 0x6c5298: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6c5298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c529c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C529Cu;
    SET_GPR_U32(ctx, 31, 0x6C52A4u);
    ctx->pc = 0x6C52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C529Cu;
    // 0x6c52a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C529Cu, 0x6C52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C52A4u;
label_6c52a4:
    // 0x6c52a4: 0xc084e26  jal         func_213898
    ctx->pc = 0x6C52A4u;
    SET_GPR_U32(ctx, 31, 0x6C52ACu);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x6C52A4u, 0x6C52ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C52ACu;
label_6c52ac:
    // 0x6c52ac: 0x1630000c  bne         $s1, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C52ACu;
    {
        const bool branch_taken_0x6c52ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x6C52B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C52ACu;
        // 0x6c52b0: 0xa390bb58  sb          $s0, -0x44A8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949720), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c52ac) {
            ctx->pc = 0x6C52E0u;
            goto label_6c52e0;
        }
    }
    ctx->pc = 0x6C52B4u;
    // 0x6c52b4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C52B4u;
    SET_GPR_U32(ctx, 31, 0x6C52BCu);
    ctx->pc = 0x6C52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C52B4u;
    // 0x6c52b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C52B4u, 0x6C52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C52BCu;
label_6c52bc:
    // 0x6c52bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C52BCu;
    {
        const bool branch_taken_0x6c52bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C52BCu;
        // 0x6c52c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c52bc) {
            ctx->pc = 0x6C52E4u;
            goto label_6c52e4;
        }
    }
    ctx->pc = 0x6C52C4u;
label_6c52c4:
    // 0x6c52c4: 0x9383bb58  lbu         $v1, -0x44A8($gp)
    ctx->pc = 0x6c52c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949720)));
    // 0x6c52c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c52c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c52cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C52CCu;
    {
        const bool branch_taken_0x6c52cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C52D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C52CCu;
        // 0x6c52d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c52cc) {
            ctx->pc = 0x6C52E8u;
            goto label_6c52e8;
        }
    }
    ctx->pc = 0x6C52D4u;
    // 0x6c52d4: 0xc085040  jal         func_214100
    ctx->pc = 0x6C52D4u;
    SET_GPR_U32(ctx, 31, 0x6C52DCu);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x6C52D4u, 0x6C52DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C52DCu;
label_6c52dc:
    // 0x6c52dc: 0xa380bb58  sb          $zero, -0x44A8($gp)
    ctx->pc = 0x6c52dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949720), (uint8_t)GPR_U32(ctx, 0));
label_6c52e0:
    // 0x6c52e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c52e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c52e4:
    // 0x6c52e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c52e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6c52e8:
    // 0x6c52e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c52e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c52ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c52ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c52f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C52F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C52F0u;
        // 0x6c52f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C52F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C52F8u;
}
