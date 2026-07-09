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

// Function: sub_005B3E60
// Address: 0x5b3e60 - 0x5b4068
void sub_005B3E60_0x5b3e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B3E60_0x5b3e60");
#endif

    switch (ctx->pc) {
        case 0x5b3ee0u: goto label_5b3ee0;
        default: break;
    }

    ctx->pc = 0x5b3e60u;

    // 0x5b3e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b3e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b3e64: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x5b3e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b3e68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b3e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b3e6c: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x5b3e6cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3e70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b3e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b3e74: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5b3e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3e78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b3e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b3e7c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x5b3e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3e80: 0x7fb30000  sq          $s3, 0x0($sp)
    ctx->pc = 0x5b3e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 19));
    // 0x5b3e84: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5b3e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3e88: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5b3e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5b3e8c: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x5b3e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3e90: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x5b3e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x5b3e94: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x5b3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x5b3e98: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5b3e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5b3e9c: 0x3221021  addu        $v0, $t9, $v0
    ctx->pc = 0x5b3e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x5b3ea0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x5b3ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x5b3ea4: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x5b3ea4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b3ea8: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x5b3ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x5b3eac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b3eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3eb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b3eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3eb4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x5b3eb4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3eb8: 0x94580020  lhu         $t8, 0x20($v0)
    ctx->pc = 0x5b3eb8u;
    SET_GPR_U32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b3ebc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x5b3ebcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3ec0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x5b3ec0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3ec4: 0x1300001d  beqz        $t8, . + 4 + (0x1D << 2)
    ctx->pc = 0x5B3EC4u;
    {
        const bool branch_taken_0x5b3ec4 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3EC4u;
        // 0x5b3ec8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3ec4) {
            ctx->pc = 0x5B3F3Cu;
            goto label_5b3f3c;
        }
    }
    ctx->pc = 0x5B3ECCu;
    // 0x5b3ecc: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b3ed0: 0x240a002c  addiu       $t2, $zero, 0x2C
    ctx->pc = 0x5b3ed0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b3ed4: 0x623818  mult        $a3, $v1, $v0
    ctx->pc = 0x5b3ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5b3ed8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x5b3ed8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b3edc: 0x1aa1818  mult        $v1, $t5, $t2
    ctx->pc = 0x5b3edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b3ee0:
    // 0x5b3ee0: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x5b3ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5b3ee4: 0x3222021  addu        $a0, $t9, $v0
    ctx->pc = 0x5b3ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x5b3ee8: 0x9083027e  lbu         $v1, 0x27E($a0)
    ctx->pc = 0x5b3ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 638)));
    // 0x5b3eec: 0x1468000f  bne         $v1, $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x5B3EECu;
    {
        const bool branch_taken_0x5b3eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x5B3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3EECu;
        // 0x5b3ef0: 0x25a20001  addiu       $v0, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3eec) {
            ctx->pc = 0x5B3F2Cu;
            goto label_5b3f2c;
        }
    }
    ctx->pc = 0x5B3EF4u;
    // 0x5b3ef4: 0x9082027d  lbu         $v0, 0x27D($a0)
    ctx->pc = 0x5b3ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 637)));
    // 0x5b3ef8: 0x54490006  bnel        $v0, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3EF8u;
    {
        const bool branch_taken_0x5b3ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x5b3ef8) {
            ctx->pc = 0x5B3EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3EF8u;
            // 0x5b3efc: 0x9082027c  lbu         $v0, 0x27C($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 636)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3F14u;
            goto label_5b3f14;
        }
    }
    ctx->pc = 0x5B3F00u;
    // 0x5b3f00: 0x8083027b  lb          $v1, 0x27B($a0)
    ctx->pc = 0x5b3f00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 635)));
    // 0x5b3f04: 0x25c20001  addiu       $v0, $t6, 0x1
    ctx->pc = 0x5b3f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x5b3f08: 0x304effff  andi        $t6, $v0, 0xFFFF
    ctx->pc = 0x5b3f08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3f0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3F0Cu;
    {
        const bool branch_taken_0x5b3f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3F0Cu;
        // 0x5b3f10: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3f0c) {
            ctx->pc = 0x5B3F28u;
            goto label_5b3f28;
        }
    }
    ctx->pc = 0x5B3F14u;
label_5b3f14:
    // 0x5b3f14: 0x25e30001  addiu       $v1, $t7, 0x1
    ctx->pc = 0x5b3f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x5b3f18: 0x8084027b  lb          $a0, 0x27B($a0)
    ctx->pc = 0x5b3f18u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 635)));
    // 0x5b3f1c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x5b3f1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x5b3f20: 0x62780a  movz        $t7, $v1, $v0
    ctx->pc = 0x5b3f20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 3));
    // 0x5b3f24: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x5b3f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_5b3f28:
    // 0x5b3f28: 0x25a20001  addiu       $v0, $t5, 0x1
    ctx->pc = 0x5b3f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_5b3f2c:
    // 0x5b3f2c: 0x304dffff  andi        $t5, $v0, 0xFFFF
    ctx->pc = 0x5b3f2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b3f30: 0x1b8182b  sltu        $v1, $t5, $t8
    ctx->pc = 0x5b3f30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 24)) ? 1 : 0);
    // 0x5b3f34: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x5B3F34u;
    {
        const bool branch_taken_0x5b3f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B3F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3F34u;
        // 0x5b3f38: 0x1aa1818  mult        $v1, $t5, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3f34) {
            ctx->pc = 0x5B3EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b3ee0;
        }
    }
    ctx->pc = 0x5B3F3Cu;
label_5b3f3c:
    // 0x5b3f3c: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x5B3F3Cu;
    {
        const bool branch_taken_0x5b3f3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3f3c) {
            ctx->pc = 0x5B3F68u;
            goto label_5b3f68;
        }
    }
    ctx->pc = 0x5B3F44u;
    // 0x5b3f44: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x5b3f44u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3f48: 0x0  nop
    ctx->pc = 0x5b3f48u;
    // NOP
    // 0x5b3f4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b3f4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b3f50: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x5b3f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x5b3f54: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x5b3f54u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3f58: 0x0  nop
    ctx->pc = 0x5b3f58u;
    // NOP
    // 0x5b3f5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5b3f5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b3f60: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x5b3f60u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x5b3f64: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5b3f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5b3f68:
    // 0x5b3f68: 0x11800039  beqz        $t4, . + 4 + (0x39 << 2)
    ctx->pc = 0x5B3F68u;
    {
        const bool branch_taken_0x5b3f68 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3F68u;
        // 0x5b3f6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3f68) {
            ctx->pc = 0x5B4050u;
            goto label_5b4050;
        }
    }
    ctx->pc = 0x5B3F70u;
    // 0x5b3f70: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x5b3f70u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3f74: 0x0  nop
    ctx->pc = 0x5b3f74u;
    // NOP
    // 0x5b3f78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5b3f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b3f7c: 0x5800006  bltz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3F7Cu;
    {
        const bool branch_taken_0x5b3f7c = (GPR_S32(ctx, 12) < 0);
        ctx->pc = 0x5B3F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3F7Cu;
        // 0x5b3f80: 0xae4c0000  sw          $t4, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3f7c) {
            ctx->pc = 0x5B3F98u;
            goto label_5b3f98;
        }
    }
    ctx->pc = 0x5B3F84u;
    // 0x5b3f84: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x5b3f84u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3f88: 0x0  nop
    ctx->pc = 0x5b3f88u;
    // NOP
    // 0x5b3f8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b3f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b3f90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3F90u;
    {
        const bool branch_taken_0x5b3f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3f90) {
            ctx->pc = 0x5B3FB4u;
            goto label_5b3fb4;
        }
    }
    ctx->pc = 0x5B3F98u;
label_5b3f98:
    // 0x5b3f98: 0x31820001  andi        $v0, $t4, 0x1
    ctx->pc = 0x5b3f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x5b3f9c: 0xc1842  srl         $v1, $t4, 1
    ctx->pc = 0x5b3f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x5b3fa0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b3fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b3fa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b3fa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3fa8: 0x0  nop
    ctx->pc = 0x5b3fa8u;
    // NOP
    // 0x5b3fac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b3facu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b3fb0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5b3fb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5b3fb4:
    // 0x5b3fb4: 0x0  nop
    ctx->pc = 0x5b3fb4u;
    // NOP
    // 0x5b3fb8: 0x0  nop
    ctx->pc = 0x5b3fb8u;
    // NOP
    // 0x5b3fbc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b3fbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x5b3fc0: 0x5e00006  bltz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3FC0u;
    {
        const bool branch_taken_0x5b3fc0 = (GPR_S32(ctx, 15) < 0);
        ctx->pc = 0x5B3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3FC0u;
        // 0x5b3fc4: 0xe5600000  swc1        $f0, 0x0($t3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3fc0) {
            ctx->pc = 0x5B3FDCu;
            goto label_5b3fdc;
        }
    }
    ctx->pc = 0x5B3FC8u;
    // 0x5b3fc8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x5b3fc8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3fcc: 0x0  nop
    ctx->pc = 0x5b3fccu;
    // NOP
    // 0x5b3fd0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5b3fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b3fd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3FD4u;
    {
        const bool branch_taken_0x5b3fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3fd4) {
            ctx->pc = 0x5B3FF8u;
            goto label_5b3ff8;
        }
    }
    ctx->pc = 0x5B3FDCu;
label_5b3fdc:
    // 0x5b3fdc: 0xf1842  srl         $v1, $t7, 1
    ctx->pc = 0x5b3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x5b3fe0: 0x31e20001  andi        $v0, $t7, 0x1
    ctx->pc = 0x5b3fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x5b3fe4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b3fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b3fe8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5b3fe8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3fec: 0x0  nop
    ctx->pc = 0x5b3fecu;
    // NOP
    // 0x5b3ff0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5b3ff0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b3ff4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5b3ff4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5b3ff8:
    // 0x5b3ff8: 0x5800006  bltz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3FF8u;
    {
        const bool branch_taken_0x5b3ff8 = (GPR_S32(ctx, 12) < 0);
        ctx->pc = 0x5B3FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3FF8u;
        // 0x5b3ffc: 0xc1842  srl         $v1, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3ff8) {
            ctx->pc = 0x5B4014u;
            goto label_5b4014;
        }
    }
    ctx->pc = 0x5B4000u;
    // 0x5b4000: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x5b4000u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4004: 0x0  nop
    ctx->pc = 0x5b4004u;
    // NOP
    // 0x5b4008: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b400c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B400Cu;
    {
        const bool branch_taken_0x5b400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b400c) {
            ctx->pc = 0x5B402Cu;
            goto label_5b402c;
        }
    }
    ctx->pc = 0x5B4014u;
label_5b4014:
    // 0x5b4014: 0x31820001  andi        $v0, $t4, 0x1
    ctx->pc = 0x5b4014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x5b4018: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b4018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b401c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b401cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b4020: 0x0  nop
    ctx->pc = 0x5b4020u;
    // NOP
    // 0x5b4024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b4024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b4028: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x5b4028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_5b402c:
    // 0x5b402c: 0x0  nop
    ctx->pc = 0x5b402cu;
    // NOP
    // 0x5b4030: 0x0  nop
    ctx->pc = 0x5b4030u;
    // NOP
    // 0x5b4034: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x5b4034u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x5b4038: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5b4038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5b403c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b403cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b4040: 0x0  nop
    ctx->pc = 0x5b4040u;
    // NOP
    // 0x5b4044: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b4044u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b4048: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x5b4048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x5b404c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b404cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b4050:
    // 0x5b4050: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b4050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b4054: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b4054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b4058: 0x7bb30000  lq          $s3, 0x0($sp)
    ctx->pc = 0x5b4058u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b405c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B405Cu;
        // 0x5b4060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B405Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4064u;
    // 0x5b4064: 0x0  nop
    ctx->pc = 0x5b4064u;
    // NOP
}
