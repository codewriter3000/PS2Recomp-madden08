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

// Function: sub_00664FE0
// Address: 0x664fe0 - 0x665168
void sub_00664FE0_0x664fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664FE0_0x664fe0");
#endif

    switch (ctx->pc) {
        case 0x665048u: goto label_665048;
        case 0x665058u: goto label_665058;
        case 0x665074u: goto label_665074;
        case 0x6650b8u: goto label_6650b8;
        case 0x665114u: goto label_665114;
        case 0x66512cu: goto label_66512c;
        default: break;
    }

    ctx->pc = 0x664fe0u;

    // 0x664fe0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x664fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x664fe4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x664fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x664fe8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x664fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x664fec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x664fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x664ff0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x664ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x664ff4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x664ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ff8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x664ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x664ffc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x664ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665000: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x665000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x665004: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x665004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665008: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x665008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66500c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66500cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x665010: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x665010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x665014: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x665014u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665018: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x665018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x66501c: 0x24a51200  addiu       $a1, $a1, 0x1200
    ctx->pc = 0x66501cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4608));
    // 0x665020: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x665020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x665024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x665028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x66502c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66502cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665030: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x665030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x665034: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x665034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665038: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x665038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66503c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x66503cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x665040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665040u;
    SET_GPR_U32(ctx, 31, 0x665048u);
    ctx->pc = 0x665044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665040u;
    // 0x665044: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665040u, 0x665048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665048u;
label_665048:
    // 0x665048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66504c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x66504Cu;
    {
        const bool branch_taken_0x66504c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66504Cu;
        // 0x665050: 0x3c15008d  lui         $s5, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66504c) {
            ctx->pc = 0x6650D0u;
            goto label_6650d0;
        }
    }
    ctx->pc = 0x665054u;
    // 0x665054: 0x0  nop
    ctx->pc = 0x665054u;
    // NOP
label_665058:
    // 0x665058: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66505c: 0x26a51278  addiu       $a1, $s5, 0x1278
    ctx->pc = 0x66505cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4728));
    // 0x665060: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x665060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665064: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x665064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x665068: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x665068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x66506c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66506Cu;
    SET_GPR_U32(ctx, 31, 0x665074u);
    ctx->pc = 0x665070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66506Cu;
    // 0x665070: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66506Cu, 0x665074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665074u;
label_665074:
    // 0x665074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x665074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665078: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x665078u;
    {
        const bool branch_taken_0x665078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x665078) {
            ctx->pc = 0x6650D0u;
            goto label_6650d0;
        }
    }
    ctx->pc = 0x665080u;
    // 0x665080: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x665080u;
    {
        const bool branch_taken_0x665080 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x665084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665080u;
        // 0x665084: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665080) {
            ctx->pc = 0x665094u;
            goto label_665094;
        }
    }
    ctx->pc = 0x665088u;
    // 0x665088: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x665088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66508c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x66508cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x665090: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x665090u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_665094:
    // 0x665094: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x665094u;
    {
        const bool branch_taken_0x665094 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x665098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665094u;
        // 0x665098: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665094) {
            ctx->pc = 0x6650A8u;
            goto label_6650a8;
        }
    }
    ctx->pc = 0x66509Cu;
    // 0x66509c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x66509cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6650a0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6650a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6650a4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x6650a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_6650a8:
    // 0x6650a8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x6650A8u;
    {
        const bool branch_taken_0x6650a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6650ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650A8u;
        // 0x6650ac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650a8) {
            ctx->pc = 0x6650C8u;
            goto label_6650c8;
        }
    }
    ctx->pc = 0x6650B0u;
    // 0x6650b0: 0xc198de4  jal         func_663790
    ctx->pc = 0x6650B0u;
    SET_GPR_U32(ctx, 31, 0x6650B8u);
    ctx->pc = 0x6650B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6650B0u;
    // 0x6650b4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663790u, 0x6650B0u, 0x6650B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6650B8u;
label_6650b8:
    // 0x6650b8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6650b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6650bc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6650bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6650c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6650c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6650c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6650c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6650c8:
    // 0x6650c8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x6650C8u;
    {
        const bool branch_taken_0x6650c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6650CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650C8u;
        // 0x6650cc: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650c8) {
            ctx->pc = 0x665058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_665058;
        }
    }
    ctx->pc = 0x6650D0u;
label_6650d0:
    // 0x6650d0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6650D0u;
    {
        const bool branch_taken_0x6650d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6650D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650D0u;
        // 0x6650d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650d0) {
            ctx->pc = 0x6650F4u;
            goto label_6650f4;
        }
    }
    ctx->pc = 0x6650D8u;
    // 0x6650d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6650d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6650dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6650DCu;
    {
        const bool branch_taken_0x6650dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6650E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650DCu;
        // 0x6650e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650dc) {
            ctx->pc = 0x6650F4u;
            goto label_6650f4;
        }
    }
    ctx->pc = 0x6650E4u;
    // 0x6650e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6650E4u;
    {
        const bool branch_taken_0x6650e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6650E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650E4u;
        // 0x6650e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650e4) {
            ctx->pc = 0x6650F4u;
            goto label_6650f4;
        }
    }
    ctx->pc = 0x6650ECu;
    // 0x6650ec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6650ECu;
    {
        const bool branch_taken_0x6650ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6650F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650ECu;
        // 0x6650f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650ec) {
            ctx->pc = 0x6650FCu;
            goto label_6650fc;
        }
    }
    ctx->pc = 0x6650F4u;
label_6650f4:
    // 0x6650f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6650f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6650f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6650f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6650fc:
    // 0x6650fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6650FCu;
    {
        const bool branch_taken_0x6650fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x665100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6650FCu;
        // 0x665100: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6650fc) {
            ctx->pc = 0x66511Cu;
            goto label_66511c;
        }
    }
    ctx->pc = 0x665104u;
    // 0x665104: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x665104u;
    {
        const bool branch_taken_0x665104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665104u;
        // 0x665108: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665104) {
            ctx->pc = 0x66512Cu;
            goto label_66512c;
        }
    }
    ctx->pc = 0x66510Cu;
    // 0x66510c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66510Cu;
    SET_GPR_U32(ctx, 31, 0x665114u);
    ctx->pc = 0x665110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66510Cu;
    // 0x665110: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66510Cu, 0x665114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665114u;
label_665114:
    // 0x665114: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x665114u;
    {
        const bool branch_taken_0x665114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665114u;
        // 0x665118: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665114) {
            ctx->pc = 0x66512Cu;
            goto label_66512c;
        }
    }
    ctx->pc = 0x66511Cu;
label_66511c:
    // 0x66511c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66511Cu;
    {
        const bool branch_taken_0x66511c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66511c) {
            ctx->pc = 0x66512Cu;
            goto label_66512c;
        }
    }
    ctx->pc = 0x665124u;
    // 0x665124: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x665124u;
    SET_GPR_U32(ctx, 31, 0x66512Cu);
    ctx->pc = 0x665128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665124u;
    // 0x665128: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x665124u, 0x66512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66512Cu;
label_66512c:
    // 0x66512c: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x66512Cu;
    {
        const bool branch_taken_0x66512c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66512c) {
            ctx->pc = 0x665130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66512Cu;
            // 0x665130: 0xa6c00000  sh          $zero, 0x0($s6) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x665138u;
            goto label_665138;
        }
    }
    ctx->pc = 0x665134u;
    // 0x665134: 0xa6d10000  sh          $s1, 0x0($s6)
    ctx->pc = 0x665134u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 17));
label_665138:
    // 0x665138: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66513c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x66513cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x665140: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x665140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x665144: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x665144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x665148: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x665148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66514c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x66514cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x665150: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x665150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x665154: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x665154u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x665158: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x665158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66515c: 0x3e00008  jr          $ra
    ctx->pc = 0x66515Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66515Cu;
        // 0x665160: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66515Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x665164u;
    // 0x665164: 0x0  nop
    ctx->pc = 0x665164u;
    // NOP
}
