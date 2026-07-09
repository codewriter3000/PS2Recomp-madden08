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

// Function: sub_008103B8
// Address: 0x8103b8 - 0x8104d0
void sub_008103B8_0x8103b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008103B8_0x8103b8");
#endif

    switch (ctx->pc) {
        case 0x8103e8u: goto label_8103e8;
        case 0x810408u: goto label_810408;
        default: break;
    }

    ctx->pc = 0x8103b8u;

    // 0x8103b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8103b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8103bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8103bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8103c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8103c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8103c4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x8103c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8103c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8103c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8103cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x8103ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8103d0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x8103d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x8103d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8103d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8103d8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x8103d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8103dc: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x8103dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x8103e0: 0xc20597c  jal         func_8165F0
    ctx->pc = 0x8103E0u;
    SET_GPR_U32(ctx, 31, 0x8103E8u);
    ctx->pc = 0x8103E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8103E0u;
    // 0x8103e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8165F0u, 0x8103E0u, 0x8103E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8103E8u;
label_8103e8:
    // 0x8103e8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x8103e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8103ec: 0x51600034  beql        $t3, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x8103ECu;
    {
        const bool branch_taken_0x8103ec = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x8103ec) {
            ctx->pc = 0x8103F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8103ECu;
            // 0x8103f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8104C0u;
            goto label_8104c0;
        }
    }
    ctx->pc = 0x8103F4u;
    // 0x8103f4: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x8103f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x8103f8: 0x240d8000  addiu       $t5, $zero, -0x8000
    ctx->pc = 0x8103f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x8103fc: 0x354a7fff  ori         $t2, $t2, 0x7FFF
    ctx->pc = 0x8103fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)32767);
    // 0x810400: 0x240c7fff  addiu       $t4, $zero, 0x7FFF
    ctx->pc = 0x810400u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x810404: 0x0  nop
    ctx->pc = 0x810404u;
    // NOP
label_810408:
    // 0x810408: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x810408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81040c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x81040cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x810410: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x810410u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810414: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x810414u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x810418: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x810418u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
    // 0x81041c: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x81041cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x810420: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x810420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x810424: 0x84303  sra         $t0, $t0, 12
    ctx->pc = 0x810424u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 12));
    // 0x810428: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x810428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x81042c: 0x94b03  sra         $t1, $t1, 12
    ctx->pc = 0x81042cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 12));
    // 0x810430: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x810430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x810434: 0x42303  sra         $a0, $a0, 12
    ctx->pc = 0x810434u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 12));
    // 0x810438: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x810438u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x81043c: 0x52b03  sra         $a1, $a1, 12
    ctx->pc = 0x81043cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 12));
    // 0x810440: 0x144102a  slt         $v0, $t2, $a0
    ctx->pc = 0x810440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x810444: 0x145182a  slt         $v1, $t2, $a1
    ctx->pc = 0x810444u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x810448: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x810448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81044c: 0x1a3280a  movz        $a1, $t5, $v1
    ctx->pc = 0x81044cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
    // 0x810450: 0x1a2200a  movz        $a0, $t5, $v0
    ctx->pc = 0x810450u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 13));
    // 0x810454: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x810454u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
    // 0x810458: 0xa4e80002  sh          $t0, 0x2($a3)
    ctx->pc = 0x810458u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x81045c: 0x184102a  slt         $v0, $t4, $a0
    ctx->pc = 0x81045cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x810460: 0x146182a  slt         $v1, $t2, $a2
    ctx->pc = 0x810460u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x810464: 0x182200b  movn        $a0, $t4, $v0
    ctx->pc = 0x810464u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 12));
    // 0x810468: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x810468u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81046c: 0x1a3300a  movz        $a2, $t5, $v1
    ctx->pc = 0x81046cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x810470: 0x185102a  slt         $v0, $t4, $a1
    ctx->pc = 0x810470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x810474: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x810474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x810478: 0xa4e90004  sh          $t1, 0x4($a3)
    ctx->pc = 0x810478u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 9));
    // 0x81047c: 0x182280b  movn        $a1, $t4, $v0
    ctx->pc = 0x81047cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 12));
    // 0x810480: 0x186102a  slt         $v0, $t4, $a2
    ctx->pc = 0x810480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x810484: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x810484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x810488: 0x182300b  movn        $a2, $t4, $v0
    ctx->pc = 0x810488u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 12));
    // 0x81048c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x81048cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x810490: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x810490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x810494: 0xa4450002  sh          $a1, 0x2($v0)
    ctx->pc = 0x810494u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x810498: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x810498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x81049c: 0xa4660004  sh          $a2, 0x4($v1)
    ctx->pc = 0x81049cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x8104a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8104a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8104a4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8104a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x8104a8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x8104a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x8104ac: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x8104acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x8104b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x8104b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x8104b4: 0x1560ffd4  bnez        $t3, . + 4 + (-0x2C << 2)
    ctx->pc = 0x8104B4u;
    {
        const bool branch_taken_0x8104b4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x8104B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8104B4u;
        // 0x8104b8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8104b4) {
            ctx->pc = 0x810408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810408;
        }
    }
    ctx->pc = 0x8104BCu;
    // 0x8104bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8104bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8104c0:
    // 0x8104c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x8104c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8104c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8104C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8104C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8104C4u;
        // 0x8104c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8104C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8104CCu;
    // 0x8104cc: 0x0  nop
    ctx->pc = 0x8104ccu;
    // NOP
}
