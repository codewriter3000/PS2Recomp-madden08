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

// Function: sub_0064FF38
// Address: 0x64ff38 - 0x6502d0
void sub_0064FF38_0x64ff38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064FF38_0x64ff38");
#endif

    switch (ctx->pc) {
        case 0x64ff7cu: goto label_64ff7c;
        case 0x64ffb4u: goto label_64ffb4;
        case 0x64ffc0u: goto label_64ffc0;
        case 0x64ffd0u: goto label_64ffd0;
        case 0x64fff0u: goto label_64fff0;
        case 0x64fffcu: goto label_64fffc;
        case 0x65003cu: goto label_65003c;
        case 0x65007cu: goto label_65007c;
        case 0x650090u: goto label_650090;
        case 0x6500a4u: goto label_6500a4;
        case 0x6500b8u: goto label_6500b8;
        case 0x650180u: goto label_650180;
        case 0x650190u: goto label_650190;
        case 0x650258u: goto label_650258;
        case 0x650270u: goto label_650270;
        case 0x650284u: goto label_650284;
        case 0x650298u: goto label_650298;
        default: break;
    }

    ctx->pc = 0x64ff38u;

    // 0x64ff38: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x64ff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x64ff3c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x64ff3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x64ff40: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x64ff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x64ff44: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x64ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x64ff48: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x64ff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x64ff4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64ff4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ff50: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x64ff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x64ff54: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x64ff54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x64ff58: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x64ff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x64ff5c: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x64ff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x64ff60: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x64ff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x64ff64: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x64ff64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x64ff68: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x64ff68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x64ff6c: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x64ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x64ff70: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x64ff70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x64ff74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x64FF74u;
    SET_GPR_U32(ctx, 31, 0x64FF7Cu);
    ctx->pc = 0x64FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FF74u;
    // 0x64ff78: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x64FF74u, 0x64FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FF7Cu;
label_64ff7c:
    // 0x64ff7c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x64ff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64ff80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64ff84: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x64ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x64ff88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64ff88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64ff8c: 0xafa60110  sw          $a2, 0x110($sp)
    ctx->pc = 0x64ff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 6));
    // 0x64ff90: 0x26057630  addiu       $a1, $s0, 0x7630
    ctx->pc = 0x64ff90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 30256));
    // 0x64ff94: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x64ff94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x64ff98: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x64ff98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x64ff9c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x64ff9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x64ffa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64ffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ffa4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x64ffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x64ffa8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64ffa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ffac: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x64FFACu;
    SET_GPR_U32(ctx, 31, 0x64FFB4u);
    ctx->pc = 0x64FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FFACu;
    // 0x64ffb0: 0xafa0011c  sw          $zero, 0x11C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x64FFACu, 0x64FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FFB4u;
label_64ffb4:
    // 0x64ffb4: 0xaf82a080  sw          $v0, -0x5F80($gp)
    ctx->pc = 0x64ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 2));
    // 0x64ffb8: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x64ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x64ffbc: 0x0  nop
    ctx->pc = 0x64ffbcu;
    // NOP
label_64ffc0:
    // 0x64ffc0: 0x26657630  addiu       $a1, $s3, 0x7630
    ctx->pc = 0x64ffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 30256));
    // 0x64ffc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64ffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ffc8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x64FFC8u;
    SET_GPR_U32(ctx, 31, 0x64FFD0u);
    ctx->pc = 0x64FFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FFC8u;
    // 0x64ffcc: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x64FFC8u, 0x64FFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FFD0u;
label_64ffd0:
    // 0x64ffd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x64ffd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ffd4: 0x8f84a080  lw          $a0, -0x5F80($gp)
    ctx->pc = 0x64ffd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x64ffd8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x64ffd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x64ffdc: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x64ffdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ffe0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x64ffe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x64ffe4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x64ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x64ffe8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x64ffe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x64ffec: 0x0  nop
    ctx->pc = 0x64ffecu;
    // NOP
label_64fff0:
    // 0x64fff0: 0x26657630  addiu       $a1, $s3, 0x7630
    ctx->pc = 0x64fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 30256));
    // 0x64fff4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x64FFF4u;
    SET_GPR_U32(ctx, 31, 0x64FFFCu);
    ctx->pc = 0x64FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FFF4u;
    // 0x64fff8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x64FFF4u, 0x64FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FFFCu;
label_64fffc:
    // 0x64fffc: 0x8f84a080  lw          $a0, -0x5F80($gp)
    ctx->pc = 0x64fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x650000: 0x114080  sll         $t0, $s1, 2
    ctx->pc = 0x650000u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x650004: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x650004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x650008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x650008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65000c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x65000cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x650010: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x650010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650014: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x650014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x650018: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x650018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65001c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x65001cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x650020: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x650020u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x650024: 0x8f82a080  lw          $v0, -0x5F80($gp)
    ctx->pc = 0x650024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x650028: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x650028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x65002c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x65002cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x650030: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x650030u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x650034: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x650034u;
    SET_GPR_U32(ctx, 31, 0x65003Cu);
    ctx->pc = 0x650038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650034u;
    // 0x650038: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x650034u, 0x65003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65003Cu;
label_65003c:
    // 0x65003c: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x65003cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x650040: 0x5460ffeb  bnel        $v1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x650040u;
    {
        const bool branch_taken_0x650040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x650040) {
            ctx->pc = 0x650044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x650040u;
            // 0x650044: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64FFF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64fff0;
        }
    }
    ctx->pc = 0x650048u;
    // 0x650048: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x650048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65004c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x65004cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x650050: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x650050u;
    {
        const bool branch_taken_0x650050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x650054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650050u;
        // 0x650054: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650050) {
            ctx->pc = 0x64FFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64ffc0;
        }
    }
    ctx->pc = 0x650058u;
    // 0x650058: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x650058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x65005c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x65005cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x650060: 0x24521f58  addiu       $s2, $v0, 0x1F58
    ctx->pc = 0x650060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8024));
    // 0x650064: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x650064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x650068: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x650068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x65006c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x65006cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650070: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x650070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x650074: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x650074u;
    SET_GPR_U32(ctx, 31, 0x65007Cu);
    ctx->pc = 0x650078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650074u;
    // 0x650078: 0x24501fa0  addiu       $s0, $v0, 0x1FA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x650074u, 0x65007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65007Cu;
label_65007c:
    // 0x65007c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x65007cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x650080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x650080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650084: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x650084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x650088: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x650088u;
    SET_GPR_U32(ctx, 31, 0x650090u);
    ctx->pc = 0x65008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650088u;
    // 0x65008c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x650088u, 0x650090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650090u;
label_650090:
    // 0x650090: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x650090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x650094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650098: 0x24a57bf8  addiu       $a1, $a1, 0x7BF8
    ctx->pc = 0x650098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31736));
    // 0x65009c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65009Cu;
    SET_GPR_U32(ctx, 31, 0x6500A4u);
    ctx->pc = 0x6500A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65009Cu;
    // 0x6500a0: 0x27a600a0  addiu       $a2, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65009Cu, 0x6500A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6500A4u;
label_6500a4:
    // 0x6500a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6500a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6500a8: 0x1620005a  bnez        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x6500A8u;
    {
        const bool branch_taken_0x6500a8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6500a8) {
            ctx->pc = 0x650214u;
            goto label_650214;
        }
    }
    ctx->pc = 0x6500B0u;
    // 0x6500b0: 0x27be00b0  addiu       $fp, $sp, 0xB0
    ctx->pc = 0x6500b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x6500b4: 0x0  nop
    ctx->pc = 0x6500b4u;
    // NOP
label_6500b8:
    // 0x6500b8: 0x27a200b4  addiu       $v0, $sp, 0xB4
    ctx->pc = 0x6500b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x6500bc: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x6500bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x6500c0: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x6500c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6500c4: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x6500c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x6500c8: 0x27a900c8  addiu       $t1, $sp, 0xC8
    ctx->pc = 0x6500c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x6500cc: 0x27aa00cc  addiu       $t2, $sp, 0xCC
    ctx->pc = 0x6500ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x6500d0: 0x27ab00d0  addiu       $t3, $sp, 0xD0
    ctx->pc = 0x6500d0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6500d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6500d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6500d8: 0x27b100e8  addiu       $s1, $sp, 0xE8
    ctx->pc = 0x6500d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x6500dc: 0x27a300b8  addiu       $v1, $sp, 0xB8
    ctx->pc = 0x6500dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x6500e0: 0x27ac00d4  addiu       $t4, $sp, 0xD4
    ctx->pc = 0x6500e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x6500e4: 0x27ad00d8  addiu       $t5, $sp, 0xD8
    ctx->pc = 0x6500e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x6500e8: 0x27ae00dc  addiu       $t6, $sp, 0xDC
    ctx->pc = 0x6500e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x6500ec: 0x27af00e0  addiu       $t7, $sp, 0xE0
    ctx->pc = 0x6500ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6500f0: 0x27b000e4  addiu       $s0, $sp, 0xE4
    ctx->pc = 0x6500f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x6500f4: 0x27b200ec  addiu       $s2, $sp, 0xEC
    ctx->pc = 0x6500f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x6500f8: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x6500f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x6500fc: 0x27b400f4  addiu       $s4, $sp, 0xF4
    ctx->pc = 0x6500fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x650100: 0x27b500f8  addiu       $s5, $sp, 0xF8
    ctx->pc = 0x650100u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x650104: 0x27b600fc  addiu       $s6, $sp, 0xFC
    ctx->pc = 0x650104u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x650108: 0x27b70100  addiu       $s7, $sp, 0x100
    ctx->pc = 0x650108u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x65010c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x65010cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x650110: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x650110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x650114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650118: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x650118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x65011c: 0x24457c28  addiu       $a1, $v0, 0x7C28
    ctx->pc = 0x65011cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 31784));
    // 0x650120: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x650120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x650124: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x650124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x650128: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x650128u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x65012c: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x65012cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x650130: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x650130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x650134: 0x27a80114  addiu       $t0, $sp, 0x114
    ctx->pc = 0x650134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x650138: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x650138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x65013c: 0x27a90118  addiu       $t1, $sp, 0x118
    ctx->pc = 0x65013cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x650140: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x650140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x650144: 0x27aa011c  addiu       $t2, $sp, 0x11C
    ctx->pc = 0x650144u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x650148: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x650148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65014c: 0x27ab00b0  addiu       $t3, $sp, 0xB0
    ctx->pc = 0x65014cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x650150: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x650150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x650154: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x650154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x650158: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x650158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x65015c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x65015cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x650160: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x650160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x650164: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x650164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x650168: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x650168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x65016c: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x65016cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x650170: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x650170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x650174: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x650174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x650178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x650178u;
    SET_GPR_U32(ctx, 31, 0x650180u);
    ctx->pc = 0x65017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650178u;
    // 0x65017c: 0xafb70098  sw          $s7, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x650178u, 0x650180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650180u;
label_650180:
    // 0x650180: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x650180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650184: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x650184u;
    {
        const bool branch_taken_0x650184 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x650188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650184u;
        // 0x650188: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650184) {
            ctx->pc = 0x650214u;
            goto label_650214;
        }
    }
    ctx->pc = 0x65018Cu;
    // 0x65018c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x65018cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_650190:
    // 0x650190: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x650190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x650194: 0x8f84a080  lw          $a0, -0x5F80($gp)
    ctx->pc = 0x650194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
    // 0x650198: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x650198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x65019c: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x65019cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x6501a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6501a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6501a4: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x6501a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6501a8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6501a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6501ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6501acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6501b0: 0x24a5fff6  addiu       $a1, $a1, -0xA
    ctx->pc = 0x6501b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967286));
    // 0x6501b4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6501b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6501b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6501b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6501bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6501bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6501c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6501c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6501c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6501c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6501c8: 0x2e030015  sltiu       $v1, $s0, 0x15
    ctx->pc = 0x6501c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x6501cc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6501CCu;
    {
        const bool branch_taken_0x6501cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6501D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6501CCu;
        // 0x6501d0: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6501cc) {
            ctx->pc = 0x650190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_650190;
        }
    }
    ctx->pc = 0x6501D4u;
    // 0x6501d4: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x6501d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6501d8: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x6501d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x6501dc: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x6501dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x6501e0: 0x93a60118  lbu         $a2, 0x118($sp)
    ctx->pc = 0x6501e0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x6501e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6501e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6501e8: 0x93a5011c  lbu         $a1, 0x11C($sp)
    ctx->pc = 0x6501e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6501ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6501ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6501f0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6501f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6501f4: 0x24421fa0  addiu       $v0, $v0, 0x1FA0
    ctx->pc = 0x6501f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8096));
    // 0x6501f8: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6501f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6501fc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6501fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x650200: 0x24421f58  addiu       $v0, $v0, 0x1F58
    ctx->pc = 0x650200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8024));
    // 0x650204: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x650204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x650208: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x650208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x65020c: 0x1220ffaa  beqz        $s1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x65020Cu;
    {
        const bool branch_taken_0x65020c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x650210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65020Cu;
        // 0x650210: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65020c) {
            ctx->pc = 0x6500B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6500b8;
        }
    }
    ctx->pc = 0x650214u;
label_650214:
    // 0x650214: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x650214u;
    {
        const bool branch_taken_0x650214 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x650218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650214u;
        // 0x650218: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650214) {
            ctx->pc = 0x650238u;
            goto label_650238;
        }
    }
    ctx->pc = 0x65021Cu;
    // 0x65021c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x65021cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x650220: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x650220u;
    {
        const bool branch_taken_0x650220 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x650224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650220u;
        // 0x650224: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650220) {
            ctx->pc = 0x650238u;
            goto label_650238;
        }
    }
    ctx->pc = 0x650228u;
    // 0x650228: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x650228u;
    {
        const bool branch_taken_0x650228 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x65022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650228u;
        // 0x65022c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650228) {
            ctx->pc = 0x650238u;
            goto label_650238;
        }
    }
    ctx->pc = 0x650230u;
    // 0x650230: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x650230u;
    {
        const bool branch_taken_0x650230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x650234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650230u;
        // 0x650234: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650230) {
            ctx->pc = 0x650240u;
            goto label_650240;
        }
    }
    ctx->pc = 0x650238u;
label_650238:
    // 0x650238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x650238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65023c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_650240:
    // 0x650240: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x650240u;
    {
        const bool branch_taken_0x650240 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x650244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650240u;
        // 0x650244: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650240) {
            ctx->pc = 0x650260u;
            goto label_650260;
        }
    }
    ctx->pc = 0x650248u;
    // 0x650248: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x650248u;
    {
        const bool branch_taken_0x650248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650248u;
        // 0x65024c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650248) {
            ctx->pc = 0x650270u;
            goto label_650270;
        }
    }
    ctx->pc = 0x650250u;
    // 0x650250: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x650250u;
    SET_GPR_U32(ctx, 31, 0x650258u);
    ctx->pc = 0x650254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650250u;
    // 0x650254: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x650250u, 0x650258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650258u;
label_650258:
    // 0x650258: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x650258u;
    {
        const bool branch_taken_0x650258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650258u;
        // 0x65025c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650258) {
            ctx->pc = 0x650270u;
            goto label_650270;
        }
    }
    ctx->pc = 0x650260u;
label_650260:
    // 0x650260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x650260u;
    {
        const bool branch_taken_0x650260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x650260) {
            ctx->pc = 0x650270u;
            goto label_650270;
        }
    }
    ctx->pc = 0x650268u;
    // 0x650268: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x650268u;
    SET_GPR_U32(ctx, 31, 0x650270u);
    ctx->pc = 0x65026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650268u;
    // 0x65026c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x650268u, 0x650270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650270u;
label_650270:
    // 0x650270: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x650270u;
    {
        const bool branch_taken_0x650270 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x650274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650270u;
        // 0x650274: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650270) {
            ctx->pc = 0x65028Cu;
            goto label_65028c;
        }
    }
    ctx->pc = 0x650278u;
    // 0x650278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x650278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65027c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x65027Cu;
    SET_GPR_U32(ctx, 31, 0x650284u);
    ctx->pc = 0x650280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65027Cu;
    // 0x650280: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x65027Cu, 0x650284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650284u;
label_650284:
    // 0x650284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x650284u;
    {
        const bool branch_taken_0x650284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x650288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x650284u;
        // 0x650288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x650284) {
            ctx->pc = 0x650298u;
            goto label_650298;
        }
    }
    ctx->pc = 0x65028Cu;
label_65028c:
    // 0x65028c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65028cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x650290: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x650290u;
    SET_GPR_U32(ctx, 31, 0x650298u);
    ctx->pc = 0x650294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x650290u;
    // 0x650294: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x650290u, 0x650298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x650298u;
label_650298:
    // 0x650298: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x650298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65029c: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x65029cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x6502a0: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x6502a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6502a4: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x6502a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6502a8: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x6502a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6502ac: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x6502acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6502b0: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x6502b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6502b4: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x6502b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6502b8: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x6502b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6502bc: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x6502bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6502c0: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x6502c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6502c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6502C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6502C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6502C4u;
        // 0x6502c8: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6502C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6502CCu;
    // 0x6502cc: 0x0  nop
    ctx->pc = 0x6502ccu;
    // NOP
}
