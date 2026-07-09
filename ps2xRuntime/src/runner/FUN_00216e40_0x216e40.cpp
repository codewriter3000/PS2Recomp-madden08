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

// Function: FUN_00216e40
// Address: 0x216e40 - 0x2170e0
void FUN_00216e40_0x216e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216e40_0x216e40");
#endif

    switch (ctx->pc) {
        case 0x216e84u: goto label_216e84;
        case 0x216e98u: goto label_216e98;
        case 0x216ec8u: goto label_216ec8;
        case 0x216ee4u: goto label_216ee4;
        case 0x217054u: goto label_217054;
        case 0x2170b4u: goto label_2170b4;
        default: break;
    }

    ctx->pc = 0x216e40u;

    // 0x216e40: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x216e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x216e44: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x216e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x216e48: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x216e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x216e4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216e4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e50: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x216e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x216e54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e58: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x216e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x216e5c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x216e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x216e60: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x216e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x216e64: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e68: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216e6c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216e70: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216e70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e74: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x216e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x216e78: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x216e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x216e7c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216E7Cu;
    SET_GPR_U32(ctx, 31, 0x216E84u);
    ctx->pc = 0x216E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E7Cu;
    // 0x216e80: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216E7Cu, 0x216E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E84u;
label_216e84:
    // 0x216e84: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e8c: 0x24a5bc40  addiu       $a1, $a1, -0x43C0
    ctx->pc = 0x216e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949952));
    // 0x216e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216E90u;
    SET_GPR_U32(ctx, 31, 0x216E98u);
    ctx->pc = 0x216E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E90u;
    // 0x216e94: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216E90u, 0x216E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E98u;
label_216e98:
    // 0x216e98: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216E98u;
    {
        const bool branch_taken_0x216e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E98u;
        // 0x216e9c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e98) {
            ctx->pc = 0x216EB0u;
            goto label_216eb0;
        }
    }
    ctx->pc = 0x216EA0u;
    // 0x216ea0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ea4: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216ea8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216EA8u;
    {
        const bool branch_taken_0x216ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EA8u;
        // 0x216eac: 0x24a5bc70  addiu       $a1, $a1, -0x4390 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ea8) {
            ctx->pc = 0x216EBCu;
            goto label_216ebc;
        }
    }
    ctx->pc = 0x216EB0u;
label_216eb0:
    // 0x216eb0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216eb4: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216eb8: 0x24a5bef0  addiu       $a1, $a1, -0x4110
    ctx->pc = 0x216eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950640));
label_216ebc:
    // 0x216ebc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216EC0u;
    SET_GPR_U32(ctx, 31, 0x216EC8u);
    ctx->pc = 0x216EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216EC0u;
    // 0x216ec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216EC0u, 0x216EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EC8u;
label_216ec8:
    // 0x216ec8: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x216EC8u;
    {
        const bool branch_taken_0x216ec8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EC8u;
        // 0x216ecc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ec8) {
            ctx->pc = 0x216EE4u;
            goto label_216ee4;
        }
    }
    ctx->pc = 0x216ED0u;
    // 0x216ed0: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x216ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x216ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ed8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216edc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216EDCu;
    SET_GPR_U32(ctx, 31, 0x216EE4u);
    ctx->pc = 0x216EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216EDCu;
    // 0x216ee0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216EDCu, 0x216EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EE4u;
label_216ee4:
    // 0x216ee4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216EE4u;
    {
        const bool branch_taken_0x216ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EE4u;
        // 0x216ee8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ee4) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EECu;
    // 0x216eec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216EECu;
    {
        const bool branch_taken_0x216eec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EECu;
        // 0x216ef0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216eec) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EF4u;
    // 0x216ef4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216EF4u;
    {
        const bool branch_taken_0x216ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EF4u;
        // 0x216ef8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ef4) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EFCu;
    // 0x216efc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216EFCu;
    {
        const bool branch_taken_0x216efc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EFCu;
        // 0x216f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216efc) {
            ctx->pc = 0x216F08u;
            goto label_216f08;
        }
    }
    ctx->pc = 0x216F04u;
label_216f04:
    // 0x216f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216f08:
    // 0x216f08: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x216F08u;
    {
        const bool branch_taken_0x216f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F08u;
        // 0x216f0c: 0x9fa300e0  lwu         $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f08) {
            ctx->pc = 0x2170B8u;
            goto label_2170b8;
        }
    }
    ctx->pc = 0x216F10u;
    // 0x216f10: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x216f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x216f14: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x216f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x216f18: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x216f18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x216f1c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x216f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216f20: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x216f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x216f24: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x216f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x216f28: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x216f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x216f2c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x216f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216f30: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x216f34: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x216f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216f38: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x216f38u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x216f3c: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x216f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216f40: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x216f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x216f44: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x216f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x216f48: 0x34426b63  ori         $v0, $v0, 0x6B63
    ctx->pc = 0x216f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27491);
    // 0x216f4c: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x216f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x216f50: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x216f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x216f54: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x216f54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x216f58: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x216f58u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x216f5c: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x216f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x216f60: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x216f60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x216f64: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216f68: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x216f68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x216f6c: 0x34846b63  ori         $a0, $a0, 0x6B63
    ctx->pc = 0x216f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27491);
    // 0x216f70: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x216f70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x216f74: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x216f74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216f78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216f7c: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x216f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x216f80: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216f84: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x216f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x216f88: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x216f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x216f8c: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x216f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x216f90: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x216f90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x216f94: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x216f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x216f98: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x216f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216f9c: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x216f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x216fa0: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x216fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216fa4: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x216fa4u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216fa8: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x216fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x216fac: 0x34a56b63  ori         $a1, $a1, 0x6B63
    ctx->pc = 0x216facu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27491);
    // 0x216fb0: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x216fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x216fb4: 0x36316b63  ori         $s1, $s1, 0x6B63
    ctx->pc = 0x216fb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27491);
    // 0x216fb8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x216fb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216fbc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216fc0: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x216fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x216fc4: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216fc8: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x216fc8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x216fcc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x216fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x216fd0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x216fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x216fd4: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x216fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x216fd8: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x216fd8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x216fdc: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x216fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x216fe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x216fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216fe4: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x216fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x216fe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x216fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216fec: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x216fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x216ff0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ff4: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x216ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x216ff8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ffc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x217000: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x217000u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x217004: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217008: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x217008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x21700c: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x21700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217010: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217014: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x217014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x217018: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x217018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x21701c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21701cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217020: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x217020u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x217024: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x217024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x217028: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x217028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21702c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21702cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217030: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x217030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x217034: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x217034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x217038: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x217038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x21703c: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x21703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x217040: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x217040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x217044: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217048: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217048u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x21704c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x21704Cu;
    SET_GPR_U32(ctx, 31, 0x217054u);
    ctx->pc = 0x217050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21704Cu;
    // 0x217050: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x21704Cu, 0x217054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217054u;
label_217054:
    // 0x217054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217058: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217058u;
    {
        const bool branch_taken_0x217058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217058u;
        // 0x21705c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217058) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217060u;
    // 0x217060: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217060u;
    {
        const bool branch_taken_0x217060 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217060u;
        // 0x217064: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217060) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217068u;
    // 0x217068: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217068u;
    {
        const bool branch_taken_0x217068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217068u;
        // 0x21706c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217068) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217070u;
    // 0x217070: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217070u;
    {
        const bool branch_taken_0x217070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217070u;
        // 0x217074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217070) {
            ctx->pc = 0x21707Cu;
            goto label_21707c;
        }
    }
    ctx->pc = 0x217078u;
label_217078:
    // 0x217078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21707c:
    // 0x21707c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21707Cu;
    {
        const bool branch_taken_0x21707c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21707Cu;
        // 0x217080: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21707c) {
            ctx->pc = 0x2170B8u;
            goto label_2170b8;
        }
    }
    ctx->pc = 0x217084u;
    // 0x217084: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217088: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217088u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21708c: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x21708cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x217090: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x217090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x217094: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217098: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21709c: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x21709cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x2170a0: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2170a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2170a4: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2170a4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2170a8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2170a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2170ACu;
    SET_GPR_U32(ctx, 31, 0x2170B4u);
    ctx->pc = 0x2170B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2170ACu;
    // 0x2170b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2170ACu, 0x2170B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170B4u;
label_2170b4:
    // 0x2170b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2170b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2170b8:
    // 0x2170b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2170b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170bc: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x2170bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2170c0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x2170c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2170c4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x2170c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2170c8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x2170c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2170cc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x2170ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2170d0: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x2170d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2170d4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2170d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2170d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2170D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2170DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170D8u;
        // 0x2170dc: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2170D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2170E0u;
}
