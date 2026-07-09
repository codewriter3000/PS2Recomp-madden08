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

// Function: sub_00746188
// Address: 0x746188 - 0x746228
void sub_00746188_0x746188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746188_0x746188");
#endif

    switch (ctx->pc) {
        case 0x7461d8u: goto label_7461d8;
        case 0x7461e8u: goto label_7461e8;
        case 0x746208u: goto label_746208;
        case 0x746218u: goto label_746218;
        default: break;
    }

    ctx->pc = 0x746188u;

    // 0x746188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x746188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74618c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x74618cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x746190: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x746190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x746194: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x746194u;
    {
        const bool branch_taken_0x746194 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x746198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746194u;
        // 0x746198: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746194) {
            ctx->pc = 0x74621Cu;
            goto label_74621c;
        }
    }
    ctx->pc = 0x74619Cu;
    // 0x74619c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x74619Cu;
    {
        const bool branch_taken_0x74619c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7461A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74619Cu;
        // 0x7461a0: 0xac850014  sw          $a1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74619c) {
            ctx->pc = 0x7461B8u;
            goto label_7461b8;
        }
    }
    ctx->pc = 0x7461A4u;
    // 0x7461a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7461a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7461a8: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7461A8u;
    {
        const bool branch_taken_0x7461a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7461ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7461A8u;
        // 0x7461ac: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7461a8) {
            ctx->pc = 0x7461F0u;
            goto label_7461f0;
        }
    }
    ctx->pc = 0x7461B0u;
    // 0x7461b0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7461B0u;
    {
        const bool branch_taken_0x7461b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7461b0) {
            ctx->pc = 0x74621Cu;
            goto label_74621c;
        }
    }
    ctx->pc = 0x7461B8u;
label_7461b8:
    // 0x7461b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7461b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7461bc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x7461bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7461c0: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x7461c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7461c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7461c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7461c8: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x7461c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7461cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7461ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7461d0: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x7461D0u;
    SET_GPR_U32(ctx, 31, 0x7461D8u);
    ctx->pc = 0x7461D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7461D0u;
    // 0x7461d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x7461D0u, 0x7461D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7461D8u;
label_7461d8:
    // 0x7461d8: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x7461d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x7461dc: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x7461dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
    // 0x7461e0: 0xc1d0ca0  jal         func_743280
    ctx->pc = 0x7461E0u;
    SET_GPR_U32(ctx, 31, 0x7461E8u);
    ctx->pc = 0x7461E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7461E0u;
    // 0x7461e4: 0x24a566d8  addiu       $a1, $a1, 0x66D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743280u, 0x7461E0u, 0x7461E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7461E8u;
label_7461e8:
    // 0x7461e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7461E8u;
    {
        const bool branch_taken_0x7461e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7461ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7461E8u;
        // 0x7461ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7461e8) {
            ctx->pc = 0x74621Cu;
            goto label_74621c;
        }
    }
    ctx->pc = 0x7461F0u;
label_7461f0:
    // 0x7461f0: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x7461f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x7461f4: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x7461f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7461f8: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x7461f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x7461fc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7461fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x746200: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x746200u;
    SET_GPR_U32(ctx, 31, 0x746208u);
    ctx->pc = 0x746204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746200u;
    // 0x746204: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x746200u, 0x746208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746208u;
label_746208:
    // 0x746208: 0x3c050074  lui         $a1, 0x74
    ctx->pc = 0x746208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)116 << 16));
    // 0x74620c: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x74620cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
    // 0x746210: 0xc1d0c8e  jal         func_743238
    ctx->pc = 0x746210u;
    SET_GPR_U32(ctx, 31, 0x746218u);
    ctx->pc = 0x746214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746210u;
    // 0x746214: 0x24a566d8  addiu       $a1, $a1, 0x66D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743238u, 0x746210u, 0x746218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746218u;
label_746218:
    // 0x746218: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x746218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_74621c:
    // 0x74621c: 0x3e00008  jr          $ra
    ctx->pc = 0x74621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74621Cu;
        // 0x746220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74621Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746224u;
    // 0x746224: 0x0  nop
    ctx->pc = 0x746224u;
    // NOP
}
