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

// Function: FUN_001e2f38
// Address: 0x1e2f38 - 0x1e30b0
void FUN_001e2f38_0x1e2f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e2f38_0x1e2f38");
#endif

    switch (ctx->pc) {
        case 0x1e2f74u: goto label_1e2f74;
        case 0x1e2f90u: goto label_1e2f90;
        case 0x1e2fa8u: goto label_1e2fa8;
        case 0x1e2fe8u: goto label_1e2fe8;
        default: break;
    }

    ctx->pc = 0x1e2f38u;

    // 0x1e2f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e2f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e2f3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e2f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e2f40: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x1e2f40u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e2f44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e2f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e2f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e2f4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e2f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e2f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e2f54: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1e2f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e2f58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2F58u;
    {
        const bool branch_taken_0x1e2f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F58u;
        // 0x1e2f5c: 0x30b0ffff  andi        $s0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f58) {
            ctx->pc = 0x1E2F78u;
            goto label_1e2f78;
        }
    }
    ctx->pc = 0x1E2F60u;
    // 0x1e2f60: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e2f64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e2f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2F6Cu;
    SET_GPR_U32(ctx, 31, 0x1E2F74u);
    ctx->pc = 0x1E2F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2F6Cu;
    // 0x1e2f70: 0x24a5a168  addiu       $a1, $a1, -0x5E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2F6Cu, 0x1E2F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2F74u;
label_1e2f74:
    // 0x1e2f74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2f74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2f78:
    // 0x1e2f78: 0x54c00047  bnel        $a2, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E2F78u;
    {
        const bool branch_taken_0x1e2f78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f78) {
            ctx->pc = 0x1E2F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2F78u;
            // 0x1e2f7c: 0xa6200000  sh          $zero, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3098u;
            goto label_1e3098;
        }
    }
    ctx->pc = 0x1E2F80u;
    // 0x1e2f80: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E2F80u;
    {
        const bool branch_taken_0x1e2f80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f80) {
            ctx->pc = 0x1E2FFCu;
            goto label_1e2ffc;
        }
    }
    ctx->pc = 0x1E2F88u;
    // 0x1e2f88: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E2F88u;
    SET_GPR_U32(ctx, 31, 0x1E2F90u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E2F88u, 0x1E2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2F90u;
label_1e2f90:
    // 0x1e2f90: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1e2f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1e2f94: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1e2f94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e2f98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e2f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2f9c: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x1e2f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x1e2fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2FA0u;
    SET_GPR_U32(ctx, 31, 0x1E2FA8u);
    ctx->pc = 0x1E2FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2FA0u;
    // 0x1e2fa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2FA0u, 0x1E2FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2FA8u;
label_1e2fa8:
    // 0x1e2fa8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2fac: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2FACu;
    {
        const bool branch_taken_0x1e2fac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FACu;
        // 0x1e2fb0: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fac) {
            ctx->pc = 0x1E2FB8u;
            goto label_1e2fb8;
        }
    }
    ctx->pc = 0x1E2FB4u;
    // 0x1e2fb4: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x1e2fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
label_1e2fb8:
    // 0x1e2fb8: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E2FB8u;
    {
        const bool branch_taken_0x1e2fb8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FB8u;
        // 0x1e2fbc: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fb8) {
            ctx->pc = 0x1E2FFCu;
            goto label_1e2ffc;
        }
    }
    ctx->pc = 0x1E2FC0u;
    // 0x1e2fc0: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x1e2fc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1e2fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2fc8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E2FC8u;
    {
        const bool branch_taken_0x1e2fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FC8u;
        // 0x1e2fcc: 0x8fa70008  lw          $a3, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fc8) {
            ctx->pc = 0x1E2FFCu;
            goto label_1e2ffc;
        }
    }
    ctx->pc = 0x1E2FD0u;
    // 0x1e2fd0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e2fd4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e2fd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e2fd8: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x1e2fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x1e2fdc: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x1e2fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e2fe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2FE0u;
    SET_GPR_U32(ctx, 31, 0x1E2FE8u);
    ctx->pc = 0x1E2FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2FE0u;
    // 0x1e2fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2FE0u, 0x1E2FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2FE8u;
label_1e2fe8:
    // 0x1e2fe8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2fec: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2FECu;
    {
        const bool branch_taken_0x1e2fec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FECu;
        // 0x1e2ff0: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fec) {
            ctx->pc = 0x1E2FFCu;
            goto label_1e2ffc;
        }
    }
    ctx->pc = 0x1E2FF4u;
    // 0x1e2ff4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e2ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e2ff8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e2ff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e2ffc:
    // 0x1e2ffc: 0x54c00026  bnel        $a2, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1E2FFCu;
    {
        const bool branch_taken_0x1e2ffc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ffc) {
            ctx->pc = 0x1E3000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2FFCu;
            // 0x1e3000: 0xa6200000  sh          $zero, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3098u;
            goto label_1e3098;
        }
    }
    ctx->pc = 0x1E3004u;
    // 0x1e3004: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x1e3004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1e3008: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E3008u;
    {
        const bool branch_taken_0x1e3008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3008u;
        // 0x1e300c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3008) {
            ctx->pc = 0x1E3064u;
            goto label_1e3064;
        }
    }
    ctx->pc = 0x1E3010u;
    // 0x1e3010: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1e3010u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3014: 0x2071818  mult        $v1, $s0, $a3
    ctx->pc = 0x1e3014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e3018: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1e3018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e301c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1e301cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3020: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1e3020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e3024: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3024u;
    {
        const bool branch_taken_0x1e3024 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3024) {
            ctx->pc = 0x1E3028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3024u;
            // 0x1e3028: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E302Cu;
            goto label_1e302c;
        }
    }
    ctx->pc = 0x1E302Cu;
label_1e302c:
    // 0x1e302c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x1e302cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1e3030: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1e3030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e3034: 0x1812  mflo        $v1
    ctx->pc = 0x1e3034u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e3038: 0xe32023  subu        $a0, $a3, $v1
    ctx->pc = 0x1e3038u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e303c: 0x2882000f  slti        $v0, $a0, 0xF
    ctx->pc = 0x1e303cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1e3040: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E3040u;
    {
        const bool branch_taken_0x1e3040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3040u;
        // 0x1e3044: 0x24020073  addiu       $v0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3040) {
            ctx->pc = 0x1E308Cu;
            goto label_1e308c;
        }
    }
    ctx->pc = 0x1E3048u;
    // 0x1e3048: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e3048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e304c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1e304cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e3050: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3050u;
    {
        const bool branch_taken_0x1e3050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3050) {
            ctx->pc = 0x1E3054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3050u;
            // 0x1e3054: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3058u;
            goto label_1e3058;
        }
    }
    ctx->pc = 0x1E3058u;
label_1e3058:
    // 0x1e3058: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x1e3058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e305c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E305Cu;
    {
        const bool branch_taken_0x1e305c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E305Cu;
        // 0x1e3060: 0x47001a  div         $zero, $v0, $a3 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e305c) {
            ctx->pc = 0x1E3084u;
            goto label_1e3084;
        }
    }
    ctx->pc = 0x1E3064u;
label_1e3064:
    // 0x1e3064: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1e3064u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3068: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x1e3068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1e306c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e306cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e3070: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x1e3070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3074: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3074u;
    {
        const bool branch_taken_0x1e3074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3074) {
            ctx->pc = 0x1E3078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3074u;
            // 0x1e3078: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E307Cu;
            goto label_1e307c;
        }
    }
    ctx->pc = 0x1E307Cu;
label_1e307c:
    // 0x1e307c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1e307cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e3080: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1e3080u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1e3084:
    // 0x1e3084: 0x1012  mflo        $v0
    ctx->pc = 0x1e3084u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e3088: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1e3088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e308c:
    // 0x1e308c: 0x54c00002  bnel        $a2, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E308Cu;
    {
        const bool branch_taken_0x1e308c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e308c) {
            ctx->pc = 0x1E3090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E308Cu;
            // 0x1e3090: 0xa6200000  sh          $zero, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3098u;
            goto label_1e3098;
        }
    }
    ctx->pc = 0x1E3094u;
    // 0x1e3094: 0xa6250000  sh          $a1, 0x0($s1)
    ctx->pc = 0x1e3094u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 5));
label_1e3098:
    // 0x1e3098: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e3098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e309c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1e309cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e30a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e30a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e30a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e30a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e30a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E30A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E30ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30A8u;
        // 0x1e30ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E30A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E30B0u;
}
