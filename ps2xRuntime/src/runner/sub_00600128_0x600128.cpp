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

// Function: sub_00600128
// Address: 0x600128 - 0x600410
void sub_00600128_0x600128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00600128_0x600128");
#endif

    switch (ctx->pc) {
        case 0x60015cu: goto label_60015c;
        case 0x600164u: goto label_600164;
        case 0x600174u: goto label_600174;
        case 0x6001d0u: goto label_6001d0;
        case 0x6001e0u: goto label_6001e0;
        case 0x6001f0u: goto label_6001f0;
        case 0x600200u: goto label_600200;
        case 0x6002e0u: goto label_6002e0;
        case 0x600370u: goto label_600370;
        case 0x6003c0u: goto label_6003c0;
        case 0x6003ccu: goto label_6003cc;
        default: break;
    }

    ctx->pc = 0x600128u;

    // 0x600128: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x600128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60012c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x60012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x600130: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x600130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x600134: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x600134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600138: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x600138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x60013c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x60013cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x600140: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x600140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x600144: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x600144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x600148: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x600148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x60014c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60014Cu;
    {
        const bool branch_taken_0x60014c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x600150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60014Cu;
        // 0x600150: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60014c) {
            ctx->pc = 0x600164u;
            goto label_600164;
        }
    }
    ctx->pc = 0x600154u;
    // 0x600154: 0xc181888  jal         func_606220
    ctx->pc = 0x600154u;
    SET_GPR_U32(ctx, 31, 0x60015Cu);
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x600154u, 0x60015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60015Cu;
label_60015c:
    // 0x60015c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x60015Cu;
    {
        const bool branch_taken_0x60015c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60015c) {
            ctx->pc = 0x600160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60015Cu;
            // 0x600160: 0x8e22005c  lw          $v0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60016Cu;
            goto label_60016c;
        }
    }
    ctx->pc = 0x600164u;
label_600164:
    // 0x600164: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x600164u;
    {
        const bool branch_taken_0x600164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600164u;
        // 0x600168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600164) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x60016Cu;
label_60016c:
    // 0x60016c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60016Cu;
    SET_GPR_U32(ctx, 31, 0x600174u);
    ctx->pc = 0x600170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60016Cu;
    // 0x600170: 0x245001b0  addiu       $s0, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60016Cu, 0x600174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600174u;
label_600174:
    // 0x600174: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x600174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x600178: 0x2644fffe  addiu       $a0, $s2, -0x2
    ctx->pc = 0x600178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x60017c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60017cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x600180: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x600180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x600184: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x600184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x600188: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x600188u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60018c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60018cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x600190: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x600190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x600194: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x600194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x600198: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x600198u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60019c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x60019cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6001a0: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6001A0u;
    {
        const bool branch_taken_0x6001a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6001A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6001A0u;
        // 0x6001a4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6001a0) {
            ctx->pc = 0x6001D8u;
            goto label_6001d8;
        }
    }
    ctx->pc = 0x6001A8u;
    // 0x6001a8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6001a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6001ac: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x6001acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x6001b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6001b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6001b4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6001b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6001b8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6001b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6001bc: 0x0  nop
    ctx->pc = 0x6001bcu;
    // NOP
    // 0x6001c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6001C0u;
    {
        const bool branch_taken_0x6001c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6001c0) {
            ctx->pc = 0x6001D8u;
            goto label_6001d8;
        }
    }
    ctx->pc = 0x6001C8u;
    // 0x6001c8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6001C8u;
    SET_GPR_U32(ctx, 31, 0x6001D0u);
    ctx->pc = 0x6001CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6001C8u;
    // 0x6001cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6001C8u, 0x6001D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6001D0u;
label_6001d0:
    // 0x6001d0: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x6001D0u;
    {
        const bool branch_taken_0x6001d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6001D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6001D0u;
        // 0x6001d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6001d0) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x6001D8u;
label_6001d8:
    // 0x6001d8: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x6001D8u;
    SET_GPR_U32(ctx, 31, 0x6001E0u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x6001D8u, 0x6001E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6001E0u;
label_6001e0:
    // 0x6001e0: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x6001E0u;
    {
        const bool branch_taken_0x6001e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6001e0) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x6001E8u;
    // 0x6001e8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6001E8u;
    SET_GPR_U32(ctx, 31, 0x6001F0u);
    ctx->pc = 0x6001ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6001E8u;
    // 0x6001ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6001E8u, 0x6001F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6001F0u;
label_6001f0:
    // 0x6001f0: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x6001F0u;
    {
        const bool branch_taken_0x6001f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6001f0) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x6001F8u;
    // 0x6001f8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6001F8u;
    SET_GPR_U32(ctx, 31, 0x600200u);
    ctx->pc = 0x6001FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6001F8u;
    // 0x6001fc: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6001F8u, 0x600200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600200u;
label_600200:
    // 0x600200: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x600200u;
    {
        const bool branch_taken_0x600200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x600200) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x600208u;
    // 0x600208: 0x9223006c  lbu         $v1, 0x6C($s1)
    ctx->pc = 0x600208u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x60020c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60020cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x600210: 0x1062ffd4  beq         $v1, $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x600210u;
    {
        const bool branch_taken_0x600210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x600214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600210u;
        // 0x600214: 0x24030033  addiu       $v1, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600210) {
            ctx->pc = 0x600164u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600164;
        }
    }
    ctx->pc = 0x600218u;
    // 0x600218: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x600218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x60021c: 0x8c44031c  lw          $a0, 0x31C($v0)
    ctx->pc = 0x60021cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x600220: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x600220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600224: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x600224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x600228: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x600228u;
    {
        const bool branch_taken_0x600228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x600228) {
            ctx->pc = 0x60022Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600228u;
            // 0x60022c: 0x90820004  lbu         $v0, 0x4($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600230u;
            goto label_600230;
        }
    }
    ctx->pc = 0x600230u;
label_600230:
    // 0x600230: 0x2443ffea  addiu       $v1, $v0, -0x16
    ctx->pc = 0x600230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x600234: 0x2c62004f  sltiu       $v0, $v1, 0x4F
    ctx->pc = 0x600234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)79) ? 1 : 0);
    // 0x600238: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x600238u;
    {
        const bool branch_taken_0x600238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600238u;
        // 0x60023c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600238) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x600240u;
    // 0x600240: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x600240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x600244: 0x2442fdd0  addiu       $v0, $v0, -0x230
    ctx->pc = 0x600244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966736));
    // 0x600248: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x600248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x60024c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x60024cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x600250: 0x800008  jr          $a0
    ctx->pc = 0x600250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x600164u: goto label_600164;
            case 0x600258u: goto label_600258;
            case 0x6003B8u: goto label_6003b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x600250u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x600258u;
label_600258:
    // 0x600258: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x600258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x60025c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x60025cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x600260: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x600260u;
    {
        const bool branch_taken_0x600260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x600264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600260u;
        // 0x600264: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600260) {
            ctx->pc = 0x600328u;
            goto label_600328;
        }
    }
    ctx->pc = 0x600268u;
    // 0x600268: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x600268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x60026c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x60026cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x600270: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x600270u;
    {
        const bool branch_taken_0x600270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600270u;
        // 0x600274: 0x8c620054  lw          $v0, 0x54($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600270) {
            ctx->pc = 0x60032Cu;
            goto label_60032c;
        }
    }
    ctx->pc = 0x600278u;
    // 0x600278: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x600278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x60027c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60027Cu;
    {
        const bool branch_taken_0x60027c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60027Cu;
        // 0x600280: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60027c) {
            ctx->pc = 0x6002A0u;
            goto label_6002a0;
        }
    }
    ctx->pc = 0x600284u;
    // 0x600284: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x600284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x600288: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x600288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60028c: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x60028cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x600290: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x600290u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x600294: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x600294u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600298: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x600298u;
    {
        const bool branch_taken_0x600298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x600298) {
            ctx->pc = 0x6003ACu;
            goto label_6003ac;
        }
    }
    ctx->pc = 0x6002A0u;
label_6002a0:
    // 0x6002a0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x6002a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6002a4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x6002a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x6002a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6002a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6002ac: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6002acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6002b0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x6002b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x6002b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6002b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6002b8: 0x0  nop
    ctx->pc = 0x6002b8u;
    // NOP
    // 0x6002bc: 0x4501004d  bc1t        . + 4 + (0x4D << 2)
    ctx->pc = 0x6002BCu;
    {
        const bool branch_taken_0x6002bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6002C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6002BCu;
        // 0x6002c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6002bc) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x6002C4u;
    // 0x6002c4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x6002c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6002c8: 0x0  nop
    ctx->pc = 0x6002c8u;
    // NOP
    // 0x6002cc: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x6002CCu;
    {
        const bool branch_taken_0x6002cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6002cc) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x6002D4u;
    // 0x6002d4: 0x8ca401d0  lw          $a0, 0x1D0($a1)
    ctx->pc = 0x6002d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 464)));
    // 0x6002d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6002D8u;
    SET_GPR_U32(ctx, 31, 0x6002E0u);
    ctx->pc = 0x6002DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6002D8u;
    // 0x6002dc: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6002D8u, 0x6002E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6002E0u;
label_6002e0:
    // 0x6002e0: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x6002e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x6002e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6002e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6002e8: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x6002E8u;
    {
        const bool branch_taken_0x6002e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6002ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6002E8u;
        // 0x6002ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6002e8) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x6002F0u;
    // 0x6002f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6002f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6002f4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x6002f4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6002f8: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x6002f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x6002fc: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x6002fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x600300: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x600300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x600304: 0x8e22005c  lw          $v0, 0x5C($s1)
    ctx->pc = 0x600304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x600308: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x600308u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x60030c: 0xc44001cc  lwc1        $f0, 0x1CC($v0)
    ctx->pc = 0x60030cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x600310: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x600310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600314: 0x0  nop
    ctx->pc = 0x600314u;
    // NOP
    // 0x600318: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x600318u;
    {
        const bool branch_taken_0x600318 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600318) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x600320u;
    // 0x600320: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x600320u;
    {
        const bool branch_taken_0x600320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600320u;
        // 0x600324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600320) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x600328u;
label_600328:
    // 0x600328: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x600328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_60032c:
    // 0x60032c: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x60032cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x600330: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x600330u;
    {
        const bool branch_taken_0x600330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600330u;
        // 0x600334: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600330) {
            ctx->pc = 0x600354u;
            goto label_600354;
        }
    }
    ctx->pc = 0x600338u;
    // 0x600338: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x600338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x60033c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60033cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x600340: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x600340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x600344: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x600344u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x600348: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x600348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60034c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x60034Cu;
    {
        const bool branch_taken_0x60034c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60034c) {
            ctx->pc = 0x6003ACu;
            goto label_6003ac;
        }
    }
    ctx->pc = 0x600354u;
label_600354:
    // 0x600354: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x600354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x600358: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x600358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60035c: 0x0  nop
    ctx->pc = 0x60035cu;
    // NOP
    // 0x600360: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x600360u;
    {
        const bool branch_taken_0x600360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x600360) {
            ctx->pc = 0x6003B8u;
            goto label_6003b8;
        }
    }
    ctx->pc = 0x600368u;
    // 0x600368: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x600368u;
    SET_GPR_U32(ctx, 31, 0x600370u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x600368u, 0x600370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600370u;
label_600370:
    // 0x600370: 0x1040ff7c  beqz        $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x600370u;
    {
        const bool branch_taken_0x600370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600370u;
        // 0x600374: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600370) {
            ctx->pc = 0x600164u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600164;
        }
    }
    ctx->pc = 0x600378u;
    // 0x600378: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x600378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60037c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x60037cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x600380: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x600380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x600384: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x600384u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x600388: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x600388u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60038c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x60038cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x600390: 0x0  nop
    ctx->pc = 0x600390u;
    // NOP
    // 0x600394: 0x45010017  bc1t        . + 4 + (0x17 << 2)
    ctx->pc = 0x600394u;
    {
        const bool branch_taken_0x600394 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x600398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600394u;
        // 0x600398: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600394) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x60039Cu;
    // 0x60039c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6003a0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6003a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6003a4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x6003a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x6003a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6003a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6003ac:
    // 0x6003ac: 0x0  nop
    ctx->pc = 0x6003acu;
    // NOP
    // 0x6003b0: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x6003B0u;
    {
        const bool branch_taken_0x6003b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6003b0) {
            ctx->pc = 0x6003B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6003B0u;
            // 0x6003b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x6003B8u;
label_6003b8:
    // 0x6003b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6003B8u;
    SET_GPR_U32(ctx, 31, 0x6003C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6003B8u, 0x6003C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6003C0u;
label_6003c0:
    // 0x6003c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6003c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6003c4: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x6003C4u;
    SET_GPR_U32(ctx, 31, 0x6003CCu);
    ctx->pc = 0x6003C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6003C4u;
    // 0x6003c8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x6003C4u, 0x6003CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6003CCu;
label_6003cc:
    // 0x6003cc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x6003ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6003d0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x6003d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6003d4: 0x3c01c170  lui         $at, 0xC170
    ctx->pc = 0x6003d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49520 << 16));
    // 0x6003d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6003d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6003dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6003dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6003e0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6003e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6003e4: 0x0  nop
    ctx->pc = 0x6003e4u;
    // NOP
    // 0x6003e8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6003E8u;
    {
        const bool branch_taken_0x6003e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6003ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6003E8u;
        // 0x6003ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6003e8) {
            ctx->pc = 0x6003F4u;
            goto label_6003f4;
        }
    }
    ctx->pc = 0x6003F0u;
    // 0x6003f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6003f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6003f4:
    // 0x6003f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6003f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6003f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6003f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6003fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6003fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x600400: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x600400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x600404: 0x3e00008  jr          $ra
    ctx->pc = 0x600404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x600408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600404u;
        // 0x600408: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x600404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60040Cu;
    // 0x60040c: 0x0  nop
    ctx->pc = 0x60040cu;
    // NOP
}
