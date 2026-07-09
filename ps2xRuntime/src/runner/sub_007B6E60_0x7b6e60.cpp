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

// Function: sub_007B6E60
// Address: 0x7b6e60 - 0x7b6f40
void sub_007B6E60_0x7b6e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B6E60_0x7b6e60");
#endif

    switch (ctx->pc) {
        case 0x7b6e60u: goto label_7b6e60;
        case 0x7b6e64u: goto label_7b6e64;
        case 0x7b6e68u: goto label_7b6e68;
        case 0x7b6e6cu: goto label_7b6e6c;
        case 0x7b6e70u: goto label_7b6e70;
        case 0x7b6e74u: goto label_7b6e74;
        case 0x7b6e78u: goto label_7b6e78;
        case 0x7b6e7cu: goto label_7b6e7c;
        case 0x7b6e80u: goto label_7b6e80;
        case 0x7b6e84u: goto label_7b6e84;
        case 0x7b6e88u: goto label_7b6e88;
        case 0x7b6e8cu: goto label_7b6e8c;
        case 0x7b6e90u: goto label_7b6e90;
        case 0x7b6e94u: goto label_7b6e94;
        case 0x7b6e98u: goto label_7b6e98;
        case 0x7b6e9cu: goto label_7b6e9c;
        case 0x7b6ea0u: goto label_7b6ea0;
        case 0x7b6ea4u: goto label_7b6ea4;
        case 0x7b6ea8u: goto label_7b6ea8;
        case 0x7b6eacu: goto label_7b6eac;
        case 0x7b6eb0u: goto label_7b6eb0;
        case 0x7b6eb4u: goto label_7b6eb4;
        case 0x7b6eb8u: goto label_7b6eb8;
        case 0x7b6ebcu: goto label_7b6ebc;
        case 0x7b6ec0u: goto label_7b6ec0;
        case 0x7b6ec4u: goto label_7b6ec4;
        case 0x7b6ec8u: goto label_7b6ec8;
        case 0x7b6eccu: goto label_7b6ecc;
        case 0x7b6ed0u: goto label_7b6ed0;
        case 0x7b6ed4u: goto label_7b6ed4;
        case 0x7b6ed8u: goto label_7b6ed8;
        case 0x7b6edcu: goto label_7b6edc;
        case 0x7b6ee0u: goto label_7b6ee0;
        case 0x7b6ee4u: goto label_7b6ee4;
        case 0x7b6ee8u: goto label_7b6ee8;
        case 0x7b6eecu: goto label_7b6eec;
        case 0x7b6ef0u: goto label_7b6ef0;
        case 0x7b6ef4u: goto label_7b6ef4;
        case 0x7b6ef8u: goto label_7b6ef8;
        case 0x7b6efcu: goto label_7b6efc;
        case 0x7b6f00u: goto label_7b6f00;
        case 0x7b6f04u: goto label_7b6f04;
        case 0x7b6f08u: goto label_7b6f08;
        case 0x7b6f0cu: goto label_7b6f0c;
        case 0x7b6f10u: goto label_7b6f10;
        case 0x7b6f14u: goto label_7b6f14;
        case 0x7b6f18u: goto label_7b6f18;
        case 0x7b6f1cu: goto label_7b6f1c;
        case 0x7b6f20u: goto label_7b6f20;
        case 0x7b6f24u: goto label_7b6f24;
        case 0x7b6f28u: goto label_7b6f28;
        case 0x7b6f2cu: goto label_7b6f2c;
        case 0x7b6f30u: goto label_7b6f30;
        case 0x7b6f34u: goto label_7b6f34;
        case 0x7b6f38u: goto label_7b6f38;
        case 0x7b6f3cu: goto label_7b6f3c;
        default: break;
    }

    ctx->pc = 0x7b6e60u;

label_7b6e60:
    // 0x7b6e60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b6e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b6e64:
    // 0x7b6e64: 0x3c02007b  lui         $v0, 0x7B
    ctx->pc = 0x7b6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)123 << 16));
label_7b6e68:
    // 0x7b6e68: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b6e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b6e6c:
    // 0x7b6e6c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x7b6e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_7b6e70:
    // 0x7b6e70: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b6e70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b6e74:
    // 0x7b6e74: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b6e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b6e78:
    // 0x7b6e78: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b6e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b6e7c:
    // 0x7b6e7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b6e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b6e80:
    // 0x7b6e80: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x7b6e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_7b6e84:
    // 0x7b6e84: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7b6e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_7b6e88:
    // 0x7b6e88: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7b6e88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7b6e8c:
    // 0x7b6e8c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b6e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_7b6e90:
    // 0x7b6e90: 0x24426298  addiu       $v0, $v0, 0x6298
    ctx->pc = 0x7b6e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25240));
label_7b6e94:
    // 0x7b6e94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b6e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b6e98:
    // 0x7b6e98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b6e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7b6e9c:
    // 0x7b6e9c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7b6e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7b6ea0:
    // 0x7b6ea0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b6ea0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b6ea4:
    // 0x7b6ea4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7b6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_7b6ea8:
    // 0x7b6ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b6ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b6eac:
    // 0x7b6eac: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x7b6eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
label_7b6eb0:
    // 0x7b6eb0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7b6eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7b6eb4:
    // 0x7b6eb4: 0xafa8001c  sw          $t0, 0x1C($sp)
    ctx->pc = 0x7b6eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 8));
label_7b6eb8:
    // 0x7b6eb8: 0xa3a00034  sb          $zero, 0x34($sp)
    ctx->pc = 0x7b6eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 0));
label_7b6ebc:
    // 0x7b6ebc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x7b6ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_7b6ec0:
    // 0x7b6ec0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x7b6ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_7b6ec4:
    // 0x7b6ec4: 0xa3a00028  sb          $zero, 0x28($sp)
    ctx->pc = 0x7b6ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
label_7b6ec8:
    // 0x7b6ec8: 0xc1ed946  jal         func_7B6518
label_7b6ecc:
    if (ctx->pc == 0x7B6ECCu) {
        ctx->pc = 0x7B6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EC8u;
        // 0x7b6ecc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6ED0u;
        goto label_7b6ed0;
    }
    ctx->pc = 0x7B6EC8u;
    SET_GPR_U32(ctx, 31, 0x7B6ED0u);
    ctx->pc = 0x7B6ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6EC8u;
    // 0x7b6ecc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6518u, 0x7B6EC8u, 0x7B6ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6ED0u;
label_7b6ed0:
    // 0x7b6ed0: 0xc1edfd8  jal         func_7B7F60
label_7b6ed4:
    if (ctx->pc == 0x7B6ED4u) {
        ctx->pc = 0x7B6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6ED0u;
        // 0x7b6ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6ED8u;
        goto label_7b6ed8;
    }
    ctx->pc = 0x7B6ED0u;
    SET_GPR_U32(ctx, 31, 0x7B6ED8u);
    ctx->pc = 0x7B6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6ED0u;
    // 0x7b6ed4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7B6ED0u, 0x7B6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6ED8u;
label_7b6ed8:
    // 0x7b6ed8: 0x8fb10030  lw          $s1, 0x30($sp)
    ctx->pc = 0x7b6ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7b6edc:
    // 0x7b6edc: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
label_7b6ee0:
    if (ctx->pc == 0x7B6EE0u) {
        ctx->pc = 0x7B6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EDCu;
        // 0x7b6ee0: 0x3c10000a  lui         $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6EE4u;
        goto label_7b6ee4;
    }
    ctx->pc = 0x7B6EDCu;
    {
        const bool branch_taken_0x7b6edc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x7B6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EDCu;
        // 0x7b6ee0: 0x3c10000a  lui         $s0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6edc) {
            ctx->pc = 0x7B6EF4u;
            goto label_7b6ef4;
        }
    }
    ctx->pc = 0x7B6EE4u;
label_7b6ee4:
    // 0x7b6ee4: 0x2321026  xor         $v0, $s1, $s2
    ctx->pc = 0x7b6ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 18));
label_7b6ee8:
    // 0x7b6ee8: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7b6ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7b6eec:
    // 0x7b6eec: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b6ef0:
    if (ctx->pc == 0x7B6EF0u) {
        ctx->pc = 0x7B6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EECu;
        // 0x7b6ef0: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6EF4u;
        goto label_7b6ef4;
    }
    ctx->pc = 0x7B6EECu;
    {
        const bool branch_taken_0x7b6eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EECu;
        // 0x7b6ef0: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6eec) {
            ctx->pc = 0x7B6EF8u;
            goto label_7b6ef8;
        }
    }
    ctx->pc = 0x7B6EF4u;
label_7b6ef4:
    // 0x7b6ef4: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7b6ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7b6ef8:
    // 0x7b6ef8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_7b6efc:
    if (ctx->pc == 0x7B6EFCu) {
        ctx->pc = 0x7B6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EF8u;
        // 0x7b6efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6F00u;
        goto label_7b6f00;
    }
    ctx->pc = 0x7B6EF8u;
    {
        const bool branch_taken_0x7b6ef8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6EF8u;
        // 0x7b6efc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6ef8) {
            ctx->pc = 0x7B6F0Cu;
            goto label_7b6f0c;
        }
    }
    ctx->pc = 0x7B6F00u;
label_7b6f00:
    // 0x7b6f00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b6f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f04:
    // 0x7b6f04: 0x260f809  jalr        $s3
label_7b6f08:
    if (ctx->pc == 0x7B6F08u) {
        ctx->pc = 0x7B6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6F04u;
        // 0x7b6f08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6F0Cu;
        goto label_7b6f0c;
    }
    ctx->pc = 0x7B6F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x7B6F0Cu);
        ctx->pc = 0x7B6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6F04u;
        // 0x7b6f08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6F04u, 0x7B6F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B6F0Cu;
label_7b6f0c:
    // 0x7b6f0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b6f10:
    // 0x7b6f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b6f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f14:
    // 0x7b6f14: 0xc1f8062  jal         func_7E0188
label_7b6f18:
    if (ctx->pc == 0x7B6F18u) {
        ctx->pc = 0x7B6F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6F14u;
        // 0x7b6f18: 0x50880b  movn        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6F1Cu;
        goto label_7b6f1c;
    }
    ctx->pc = 0x7B6F14u;
    SET_GPR_U32(ctx, 31, 0x7B6F1Cu);
    ctx->pc = 0x7B6F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6F14u;
    // 0x7b6f18: 0x50880b  movn        $s1, $v0, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6F14u, 0x7B6F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6F1Cu;
label_7b6f1c:
    // 0x7b6f1c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b6f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b6f20:
    // 0x7b6f20: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b6f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b6f24:
    // 0x7b6f24: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b6f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b6f28:
    // 0x7b6f28: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b6f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b6f2c:
    // 0x7b6f2c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b6f2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b6f30:
    // 0x7b6f30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7b6f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7b6f34:
    // 0x7b6f34: 0x3e00008  jr          $ra
label_7b6f38:
    if (ctx->pc == 0x7B6F38u) {
        ctx->pc = 0x7B6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6F34u;
        // 0x7b6f38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B6F3Cu;
        goto label_7b6f3c;
    }
    ctx->pc = 0x7B6F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6F34u;
        // 0x7b6f38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6F3Cu;
label_7b6f3c:
    // 0x7b6f3c: 0x0  nop
    ctx->pc = 0x7b6f3cu;
    // NOP
}
