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

// Function: FUN_0066c1c8
// Address: 0x66c1c8 - 0x66c3cc
void FUN_0066c1c8_0x66c1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066c1c8_0x66c1c8");
#endif

    switch (ctx->pc) {
        case 0x66c1fcu: goto label_66c1fc;
        case 0x66c214u: goto label_66c214;
        case 0x66c348u: goto label_66c348;
        case 0x66c3a8u: goto label_66c3a8;
        default: break;
    }

    ctx->pc = 0x66c1c8u;

    // 0x66c1c8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x66c1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x66c1cc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x66c1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x66c1d0: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x66c1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x66c1d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c1d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1d8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x66c1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x66c1dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66c1dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1e0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x66c1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x66c1e4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c1e8: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c1ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x66c1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c1f0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c1f4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C1F4u;
    SET_GPR_U32(ctx, 31, 0x66C1FCu);
    ctx->pc = 0x66C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C1F4u;
    // 0x66c1f8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C1F4u, 0x66C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C1FCu;
label_66c1fc:
    // 0x66c1fc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c200: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c204: 0x24a553b8  addiu       $a1, $a1, 0x53B8
    ctx->pc = 0x66c204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21432));
    // 0x66c208: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c20c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C20Cu;
    SET_GPR_U32(ctx, 31, 0x66C214u);
    ctx->pc = 0x66C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C20Cu;
    // 0x66c210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C20Cu, 0x66C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C214u;
label_66c214:
    // 0x66c214: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c214u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c218: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C218u;
    {
        const bool branch_taken_0x66c218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C218u;
        // 0x66c21c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c218) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C220u;
    // 0x66c220: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C220u;
    {
        const bool branch_taken_0x66c220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C220u;
        // 0x66c224: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c220) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C228u;
    // 0x66c228: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C228u;
    {
        const bool branch_taken_0x66c228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C228u;
        // 0x66c22c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c228) {
            ctx->pc = 0x66C238u;
            goto label_66c238;
        }
    }
    ctx->pc = 0x66C230u;
    // 0x66c230: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C230u;
    {
        const bool branch_taken_0x66c230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C230u;
        // 0x66c234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c230) {
            ctx->pc = 0x66C23Cu;
            goto label_66c23c;
        }
    }
    ctx->pc = 0x66C238u;
label_66c238:
    // 0x66c238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c23c:
    // 0x66c23c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x66C23Cu;
    {
        const bool branch_taken_0x66c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C23Cu;
        // 0x66c240: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c23c) {
            ctx->pc = 0x66C3ACu;
            goto label_66c3ac;
        }
    }
    ctx->pc = 0x66C244u;
    // 0x66c244: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x66c244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x66c248: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x66c248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x66c24c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x66c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66c250: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x66c250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x66c254: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c258: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x66c258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x66c25c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66c25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66c260: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66c264: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66c264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66c268: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c26c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x66c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x66c270: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x66c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x66c274: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x66c274u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x66c278: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x66c278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x66c27c: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66c27cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66c280: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x66c280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x66c284: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x66c284u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x66c288: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x66c288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66c28c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x66c28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x66c290: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x66c290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66c294: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66c294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66c298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x66c298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x66c29c: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x66c29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x66c2a0: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x66c2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x66c2a4: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x66c2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x66c2a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66c2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66c2ac: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x66c2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x66c2b0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x66c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x66c2b4: 0x34637567  ori         $v1, $v1, 0x7567
    ctx->pc = 0x66c2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30055);
    // 0x66c2b8: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x66c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x66c2bc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x66c2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66c2c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x66c2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x66c2c4: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x66c2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x66c2c8: 0x3c097461  lui         $t1, 0x7461
    ctx->pc = 0x66c2c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29793 << 16));
    // 0x66c2cc: 0x35297567  ori         $t1, $t1, 0x7567
    ctx->pc = 0x66c2ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)30055);
    // 0x66c2d0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c2d4: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x66c2d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c2d8: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x66c2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x66c2dc: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x66c2dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66c2e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66c2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66c2e4: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x66c2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x66c2e8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66c2e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66c2ec: 0xafa70098  sw          $a3, 0x98($sp)
    ctx->pc = 0x66c2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 7));
    // 0x66c2f0: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x66c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x66c2f4: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x66c2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x66c2f8: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x66c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
    // 0x66c2fc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x66c2fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66c300: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x66c300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x66c304: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66c304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66c308: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66c308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c30c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66c30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66c310: 0xffac0008  sd          $t4, 0x8($sp)
    ctx->pc = 0x66c310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 12));
    // 0x66c314: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x66c314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c318: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66c318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66c31c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66c31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c320: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66c320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66c324: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66c324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c328: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x66c328u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x66c32c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66c32cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c330: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c334: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66c334u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c338: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x66c338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x66c33c: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x66c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x66c340: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66C340u;
    SET_GPR_U32(ctx, 31, 0x66C348u);
    ctx->pc = 0x66C344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C340u;
    // 0x66c344: 0xafa000d4  sw          $zero, 0xD4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66C340u, 0x66C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C348u;
label_66c348:
    // 0x66c348: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c34c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C34Cu;
    {
        const bool branch_taken_0x66c34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C34Cu;
        // 0x66c350: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c34c) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C354u;
    // 0x66c354: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C354u;
    {
        const bool branch_taken_0x66c354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C354u;
        // 0x66c358: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c354) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C35Cu;
    // 0x66c35c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C35Cu;
    {
        const bool branch_taken_0x66c35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C35Cu;
        // 0x66c360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c35c) {
            ctx->pc = 0x66C36Cu;
            goto label_66c36c;
        }
    }
    ctx->pc = 0x66C364u;
    // 0x66c364: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C364u;
    {
        const bool branch_taken_0x66c364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C364u;
        // 0x66c368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c364) {
            ctx->pc = 0x66C370u;
            goto label_66c370;
        }
    }
    ctx->pc = 0x66C36Cu;
label_66c36c:
    // 0x66c36c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c370:
    // 0x66c370: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66C370u;
    {
        const bool branch_taken_0x66c370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C370u;
        // 0x66c374: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c370) {
            ctx->pc = 0x66C3ACu;
            goto label_66c3ac;
        }
    }
    ctx->pc = 0x66C378u;
    // 0x66c378: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66c378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66c37c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66c37cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66c380: 0x2294824  and         $t1, $s1, $t1
    ctx->pc = 0x66c380u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & GPR_U64(ctx, 9));
    // 0x66c384: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66c384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c388: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66c388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66c38c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66c38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c390: 0x11403f  dsra32      $t0, $s1, 0
    ctx->pc = 0x66c390u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x66c394: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66c394u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66c398: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66c398u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66c39c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x66c39cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C3A0u;
    SET_GPR_U32(ctx, 31, 0x66C3A8u);
    ctx->pc = 0x66C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C3A0u;
    // 0x66c3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C3A0u, 0x66C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C3A8u;
label_66c3a8:
    // 0x66c3a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c3a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66c3ac:
    // 0x66c3ac: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x66c3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66c3b0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66c3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c3b4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x66c3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66c3b8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x66c3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66c3bc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x66c3bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66c3c0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66c3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66c3c4: 0x3e00008  jr          $ra
    ctx->pc = 0x66C3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C3C4u;
        // 0x66c3c8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66C3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66C3CCu;
}
