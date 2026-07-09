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

// Function: sub_0075D128
// Address: 0x75d128 - 0x75d2b8
void sub_0075D128_0x75d128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D128_0x75d128");
#endif

    switch (ctx->pc) {
        case 0x75d164u: goto label_75d164;
        case 0x75d258u: goto label_75d258;
        default: break;
    }

    ctx->pc = 0x75d128u;

    // 0x75d128: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75d128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x75d12c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x75d12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x75d130: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x75d130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x75d134: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x75d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x75d13c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x75d13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d140: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x75d140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x75d144: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x75d144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d148: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x75d148u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d14c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x75d14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d150: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x75d150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75d154: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75d154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d15c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x75D15Cu;
    SET_GPR_U32(ctx, 31, 0x75D164u);
    ctx->pc = 0x75D160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D15Cu;
    // 0x75d160: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x75D15Cu, 0x75D164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D164u;
label_75d164:
    // 0x75d164: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x75d164u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d168: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x75d168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x75d16c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x75d16cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d170: 0x2402004d  addiu       $v0, $zero, 0x4D
    ctx->pc = 0x75d170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x75d174: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x75d174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x75d178: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x75d178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75d17c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x75d17cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75d180: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x75d180u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x75d184: 0xa0e20001  sb          $v0, 0x1($a3)
    ctx->pc = 0x75d184u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x75d188: 0xa0e40002  sb          $a0, 0x2($a3)
    ctx->pc = 0x75d188u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x75d18c: 0xa0e50004  sb          $a1, 0x4($a3)
    ctx->pc = 0x75d18cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x75d190: 0xa0e60005  sb          $a2, 0x5($a3)
    ctx->pc = 0x75d190u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x75d194: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x75d194u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x75d198: 0xa0e00006  sb          $zero, 0x6($a3)
    ctx->pc = 0x75d198u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x75d19c: 0x9382d184  lbu         $v0, -0x2E7C($gp)
    ctx->pc = 0x75d19cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955396)));
    // 0x75d1a0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x75D1A0u;
    {
        const bool branch_taken_0x75d1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D1A0u;
        // 0x75d1a4: 0x25080068  addiu       $t0, $t0, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d1a0) {
            ctx->pc = 0x75D1E0u;
            goto label_75d1e0;
        }
    }
    ctx->pc = 0x75D1A8u;
    // 0x75d1a8: 0x3c013a9d  lui         $at, 0x3A9D
    ctx->pc = 0x75d1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15005 << 16));
    // 0x75d1ac: 0x34214952  ori         $at, $at, 0x4952
    ctx->pc = 0x75d1acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18770);
    // 0x75d1b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75d1b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75d1b4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x75d1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x75d1b8: 0x3c013b03  lui         $at, 0x3B03
    ctx->pc = 0x75d1b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15107 << 16));
    // 0x75d1bc: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x75d1bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x75d1c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75d1c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75d1c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75d1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75d1c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75d1c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75d1cc: 0xa0e20007  sb          $v0, 0x7($a3)
    ctx->pc = 0x75d1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x75d1d0: 0xe4e20050  swc1        $f2, 0x50($a3)
    ctx->pc = 0x75d1d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x75d1d4: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x75d1d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
    // 0x75d1d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x75D1D8u;
    {
        const bool branch_taken_0x75d1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D1D8u;
        // 0x75d1dc: 0xe4e10058  swc1        $f1, 0x58($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x75d1d8) {
            ctx->pc = 0x75D1FCu;
            goto label_75d1fc;
        }
    }
    ctx->pc = 0x75D1E0u;
label_75d1e0:
    // 0x75d1e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75d1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75d1e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75d1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75d1e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75d1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75d1ec: 0xa0e20007  sb          $v0, 0x7($a3)
    ctx->pc = 0x75d1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x75d1f0: 0xe4e00058  swc1        $f0, 0x58($a3)
    ctx->pc = 0x75d1f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
    // 0x75d1f4: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x75d1f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x75d1f8: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x75d1f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
label_75d1fc:
    // 0x75d1fc: 0xace80024  sw          $t0, 0x24($a3)
    ctx->pc = 0x75d1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 8));
    // 0x75d200: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x75d200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x75d204: 0xa0e00008  sb          $zero, 0x8($a3)
    ctx->pc = 0x75d204u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x75d208: 0x2624ffff  addiu       $a0, $s1, -0x1
    ctx->pc = 0x75d208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x75d20c: 0xace00038  sw          $zero, 0x38($a3)
    ctx->pc = 0x75d20cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 0));
    // 0x75d210: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x75d210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75d214: 0xace0003c  sw          $zero, 0x3C($a3)
    ctx->pc = 0x75d214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 0));
    // 0x75d218: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x75d218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x75d21c: 0xa5000000  sh          $zero, 0x0($t0)
    ctx->pc = 0x75d21cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x75d220: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75d220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75d224: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x75d224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x75d228: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x75d228u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x75d22c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x75d22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x75d230: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x75d230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x75d234: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x75d234u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x75d238: 0xace80028  sw          $t0, 0x28($a3)
    ctx->pc = 0x75d238u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 8));
    // 0x75d23c: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x75d23cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x75d240: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x75d240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x75d244: 0x3102000f  andi        $v0, $t0, 0xF
    ctx->pc = 0x75d244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x75d248: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x75D248u;
    {
        const bool branch_taken_0x75d248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75d248) {
            ctx->pc = 0x75D274u;
            goto label_75d274;
        }
    }
    ctx->pc = 0x75D250u;
    // 0x75d250: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x75d250u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x75d254: 0x0  nop
    ctx->pc = 0x75d254u;
    // NOP
label_75d258:
    // 0x75d258: 0x3102000f  andi        $v0, $t0, 0xF
    ctx->pc = 0x75d258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x75d25c: 0x0  nop
    ctx->pc = 0x75d25cu;
    // NOP
    // 0x75d260: 0x0  nop
    ctx->pc = 0x75d260u;
    // NOP
    // 0x75d264: 0x0  nop
    ctx->pc = 0x75d264u;
    // NOP
    // 0x75d268: 0x0  nop
    ctx->pc = 0x75d268u;
    // NOP
    // 0x75d26c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x75D26Cu;
    {
        const bool branch_taken_0x75d26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x75d26c) {
            ctx->pc = 0x75D270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D26Cu;
            // 0x75d270: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75d258;
        }
    }
    ctx->pc = 0x75D274u;
label_75d274:
    // 0x75d274: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x75d274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x75d278: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x75d278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x75d27c: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x75d27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x75d280: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x75d280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x75d284: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x75d284u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x75d288: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x75d288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
    // 0x75d28c: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x75d28cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x75d290: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x75d290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x75d294: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x75d294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x75d298: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x75d298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75d29c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x75d29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75d2a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x75d2a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75d2a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x75d2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x75D2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D2ACu;
        // 0x75d2b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D2B4u;
    // 0x75d2b4: 0x0  nop
    ctx->pc = 0x75d2b4u;
    // NOP
}
