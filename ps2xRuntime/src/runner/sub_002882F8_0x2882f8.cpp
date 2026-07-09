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

// Function: sub_002882F8
// Address: 0x2882f8 - 0x2883c0
void sub_002882F8_0x2882f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002882F8_0x2882f8");
#endif

    switch (ctx->pc) {
        case 0x28836cu: goto label_28836c;
        case 0x2883a8u: goto label_2883a8;
        default: break;
    }

    ctx->pc = 0x2882f8u;

    // 0x2882f8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2882f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2882fc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2882fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x288300: 0x8c625838  lw          $v0, 0x5838($v1)
    ctx->pc = 0x288300u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885838u));
    // 0x288304: 0x24665838  addiu       $a2, $v1, 0x5838
    ctx->pc = 0x288304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 22584));
    // 0x288308: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x288308u;
    {
        const bool branch_taken_0x288308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288308u;
        // 0x28830c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288308) {
            ctx->pc = 0x2883B0u;
            goto label_2883b0;
        }
    }
    ctx->pc = 0x288310u;
    // 0x288310: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x288310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x288314: 0x8f87f780  lw          $a3, -0x880($gp)
    ctx->pc = 0x288314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965120)));
    // 0x288318: 0xac605838  sw          $zero, 0x5838($v1)
    ctx->pc = 0x288318u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22584), GPR_U32(ctx, 0));
    // 0x28831c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28831cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x288320: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x288320u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x288324: 0x28e30015  slti        $v1, $a3, 0x15
    ctx->pc = 0x288324u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x288328: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x288328u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28832c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x28832cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x288330: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x288330u;
    {
        const bool branch_taken_0x288330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x288334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288330u;
        // 0x288334: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288330) {
            ctx->pc = 0x288374u;
            goto label_288374;
        }
    }
    ctx->pc = 0x288338u;
    // 0x288338: 0x8f82f788  lw          $v0, -0x878($gp)
    ctx->pc = 0x288338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965128)));
    // 0x28833c: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28833cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x288340: 0x24637198  addiu       $v1, $v1, 0x7198
    ctx->pc = 0x288340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29080));
    // 0x288344: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288348: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x288348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28834c: 0x8f88f778  lw          $t0, -0x888($gp)
    ctx->pc = 0x28834cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x288350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x288350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x288354: 0x8f8bf78c  lw          $t3, -0x874($gp)
    ctx->pc = 0x288354u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965132)));
    // 0x288358: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x288358u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28835c: 0x24a54f50  addiu       $a1, $a1, 0x4F50
    ctx->pc = 0x28835cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20304));
    // 0x288360: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x288360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x288364u;
    SET_GPR_U32(ctx, 31, 0x28836Cu);
    ctx->pc = 0x288368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288364u;
    // 0x288368: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x288364u, 0x28836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28836Cu;
label_28836c:
    // 0x28836c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x28836Cu;
    {
        const bool branch_taken_0x28836c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28836Cu;
        // 0x288370: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28836c) {
            ctx->pc = 0x2883ACu;
            goto label_2883ac;
        }
    }
    ctx->pc = 0x288374u;
label_288374:
    // 0x288374: 0x8f82f788  lw          $v0, -0x878($gp)
    ctx->pc = 0x288374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965128)));
    // 0x288378: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x288378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x28837c: 0x24637198  addiu       $v1, $v1, 0x7198
    ctx->pc = 0x28837cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29080));
    // 0x288380: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288384: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x288384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x288388: 0x8f87f778  lw          $a3, -0x888($gp)
    ctx->pc = 0x288388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x28838c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28838cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x288390: 0x8f8af78c  lw          $t2, -0x874($gp)
    ctx->pc = 0x288390u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965132)));
    // 0x288394: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x288394u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x288398: 0x24a54fc0  addiu       $a1, $a1, 0x4FC0
    ctx->pc = 0x288398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20416));
    // 0x28839c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28839cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2883a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2883A0u;
    SET_GPR_U32(ctx, 31, 0x2883A8u);
    ctx->pc = 0x2883A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2883A0u;
    // 0x2883a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2883A0u, 0x2883A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2883A8u;
label_2883a8:
    // 0x2883a8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2883a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_2883ac:
    // 0x2883ac: 0xa782f776  sh          $v0, -0x88A($gp)
    ctx->pc = 0x2883acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965110), (uint16_t)GPR_U32(ctx, 2));
label_2883b0:
    // 0x2883b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2883b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2883b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2883B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2883B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2883B4u;
        // 0x2883b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2883B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2883BCu;
    // 0x2883bc: 0x0  nop
    ctx->pc = 0x2883bcu;
    // NOP
}
