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

// Function: FUN_0070f210
// Address: 0x70f210 - 0x70f470
void FUN_0070f210_0x70f210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070f210_0x70f210");
#endif

    switch (ctx->pc) {
        case 0x70f2bcu: goto label_70f2bc;
        case 0x70f2d8u: goto label_70f2d8;
        case 0x70f2fcu: goto label_70f2fc;
        case 0x70f32cu: goto label_70f32c;
        case 0x70f334u: goto label_70f334;
        case 0x70f33cu: goto label_70f33c;
        case 0x70f39cu: goto label_70f39c;
        case 0x70f3b4u: goto label_70f3b4;
        case 0x70f3bcu: goto label_70f3bc;
        case 0x70f3c4u: goto label_70f3c4;
        case 0x70f3d8u: goto label_70f3d8;
        case 0x70f3e0u: goto label_70f3e0;
        case 0x70f3ecu: goto label_70f3ec;
        case 0x70f3f4u: goto label_70f3f4;
        case 0x70f3fcu: goto label_70f3fc;
        case 0x70f404u: goto label_70f404;
        case 0x70f40cu: goto label_70f40c;
        case 0x70f414u: goto label_70f414;
        case 0x70f41cu: goto label_70f41c;
        case 0x70f424u: goto label_70f424;
        case 0x70f42cu: goto label_70f42c;
        case 0x70f434u: goto label_70f434;
        case 0x70f43cu: goto label_70f43c;
        case 0x70f444u: goto label_70f444;
        case 0x70f44cu: goto label_70f44c;
        case 0x70f454u: goto label_70f454;
        default: break;
    }

    ctx->pc = 0x70f210u;

    // 0x70f210: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x70f210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x70f214: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x70f214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70f218: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x70f218u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x70f21c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70f21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70f220: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70f220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70f224: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70f224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70f228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70f228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70f22c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x70f22cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x70f230: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x70f230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x70f234: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x70F234u;
    {
        const bool branch_taken_0x70f234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F234u;
        // 0x70f238: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f234) {
            ctx->pc = 0x70F278u;
            goto label_70f278;
        }
    }
    ctx->pc = 0x70F23Cu;
    // 0x70f23c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x70f23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x70f240: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x70f240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70f244: 0x2462f6e0  addiu       $v0, $v1, -0x920
    ctx->pc = 0x70f244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964960));
    // 0x70f248: 0xac64f6e0  sw          $a0, -0x920($v1)
    ctx->pc = 0x70f248u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86F6E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6E0u, _value); } while (0);
    // 0x70f24c: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x70f24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x70f250: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x70f250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x70f254: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x70f254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x70f258: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x70f258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f25c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x70f25cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x86F6E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6E4u, _value); } while (0);
    // 0x70f260: 0xac460014  sw          $a2, 0x14($v0)
    ctx->pc = 0x70f260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x86F6F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6F4u, _value); } while (0);
    // 0x70f264: 0xac470018  sw          $a3, 0x18($v0)
    ctx->pc = 0x70f264u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x86F6F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6F8u, _value); } while (0);
    // 0x70f268: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x70f268u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86F6FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6FCu, _value); } while (0);
    // 0x70f26c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x70f26cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86F6ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6ECu, _value); } while (0);
    // 0x70f270: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x70F270u;
    {
        const bool branch_taken_0x70f270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F270u;
        // 0x70f274: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f270) {
            ctx->pc = 0x70F320u;
            goto label_70f320;
        }
    }
    ctx->pc = 0x70F278u;
label_70f278:
    // 0x70f278: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x70f278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x70f27c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x70f27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x70f280: 0x2450f6e0  addiu       $s0, $v0, -0x920
    ctx->pc = 0x70f280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
    // 0x70f284: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x70f284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70f288: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x70f288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70f28c: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x70f28cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x86F6E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6E4u, _value); } while (0);
    // 0x70f290: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x70f290u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86F6FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6FCu, _value); } while (0);
    // 0x70f294: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x70f294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70f298: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x70f298u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86F6E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6E8u, _value); } while (0);
    // 0x70f29c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f2a0: 0xac46f6e0  sw          $a2, -0x920($v0)
    ctx->pc = 0x70f2a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x86F6E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6E0u, _value); } while (0);
    // 0x70f2a4: 0x24a55610  addiu       $a1, $a1, 0x5610
    ctx->pc = 0x70f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22032));
    // 0x70f2a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70f2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f2ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70f2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f2b0: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x70f2b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x86F6ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F6ECu, _value); } while (0);
    // 0x70f2b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F2B4u;
    SET_GPR_U32(ctx, 31, 0x70F2BCu);
    ctx->pc = 0x70F2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F2B4u;
    // 0x70f2b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F2B4u, 0x70F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F2BCu;
label_70f2bc:
    // 0x70f2bc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x70F2BCu;
    {
        const bool branch_taken_0x70f2bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F2BCu;
        // 0x70f2c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f2bc) {
            ctx->pc = 0x70F324u;
            goto label_70f324;
        }
    }
    ctx->pc = 0x70F2C4u;
    // 0x70f2c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70f2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70f2c8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x70f2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f2cc: 0x24a556e0  addiu       $a1, $a1, 0x56E0
    ctx->pc = 0x70f2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22240));
    // 0x70f2d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70F2D0u;
    SET_GPR_U32(ctx, 31, 0x70F2D8u);
    ctx->pc = 0x70F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F2D0u;
    // 0x70f2d4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70F2D0u, 0x70F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F2D8u;
label_70f2d8:
    // 0x70f2d8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x70F2D8u;
    {
        const bool branch_taken_0x70f2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F2D8u;
        // 0x70f2dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f2d8) {
            ctx->pc = 0x70F324u;
            goto label_70f324;
        }
    }
    ctx->pc = 0x70F2E0u;
    // 0x70f2e0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x70f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x70f2e4: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70F2E4u;
    {
        const bool branch_taken_0x70f2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x70F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F2E4u;
        // 0x70f2e8: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f2e4) {
            ctx->pc = 0x70F2F4u;
            goto label_70f2f4;
        }
    }
    ctx->pc = 0x70F2ECu;
    // 0x70f2ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x70F2ECu;
    {
        const bool branch_taken_0x70f2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F2ECu;
        // 0x70f2f0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f2ec) {
            ctx->pc = 0x70F318u;
            goto label_70f318;
        }
    }
    ctx->pc = 0x70F2F4u;
label_70f2f4:
    // 0x70f2f4: 0xc123398  jal         func_48CE60
    ctx->pc = 0x70F2F4u;
    SET_GPR_U32(ctx, 31, 0x70F2FCu);
    ctx->pc = 0x48CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE60u, 0x70F2F4u, 0x70F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F2FCu;
label_70f2fc:
    // 0x70f2fc: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x70f2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x70f300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70F300u;
    {
        const bool branch_taken_0x70f300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F300u;
        // 0x70f304: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f300) {
            ctx->pc = 0x70F310u;
            goto label_70f310;
        }
    }
    ctx->pc = 0x70F308u;
    // 0x70f308: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x70F308u;
    {
        const bool branch_taken_0x70f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F308u;
        // 0x70f30c: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f308) {
            ctx->pc = 0x70F318u;
            goto label_70f318;
        }
    }
    ctx->pc = 0x70F310u;
label_70f310:
    // 0x70f310: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x70f310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x70f314: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x70f314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_70f318:
    // 0x70f318: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x70f318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x70f31c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x70f31cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_70f320:
    // 0x70f320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70f324:
    // 0x70f324: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70F324u;
    SET_GPR_U32(ctx, 31, 0x70F32Cu);
    ctx->pc = 0x70F328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F324u;
    // 0x70f328: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70F324u, 0x70F32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F32Cu;
label_70f32c:
    // 0x70f32c: 0xc184d56  jal         func_613558
    ctx->pc = 0x70F32Cu;
    SET_GPR_U32(ctx, 31, 0x70F334u);
    ctx->pc = 0x70F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F32Cu;
    // 0x70f330: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x70F32Cu, 0x70F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F334u;
label_70f334:
    // 0x70f334: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x70F334u;
    SET_GPR_U32(ctx, 31, 0x70F33Cu);
    ctx->pc = 0x70F338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F334u;
    // 0x70f338: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x70F334u, 0x70F33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F33Cu;
label_70f33c:
    // 0x70f33c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x70f33cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x70f340: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x70f340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x70f344: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70F344u;
    {
        const bool branch_taken_0x70f344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x70f344) {
            ctx->pc = 0x70F36Cu;
            goto label_70f36c;
        }
    }
    ctx->pc = 0x70F34Cu;
    // 0x70f34c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x70f34cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70f350: 0x0  nop
    ctx->pc = 0x70f350u;
    // NOP
    // 0x70f354: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70f354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70f358: 0x0  nop
    ctx->pc = 0x70f358u;
    // NOP
    // 0x70f35c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x70F35Cu;
    {
        const bool branch_taken_0x70f35c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F35Cu;
        // 0x70f360: 0x2643f6e0  addiu       $v1, $s2, -0x920 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f35c) {
            ctx->pc = 0x70F38Cu;
            goto label_70f38c;
        }
    }
    ctx->pc = 0x70F364u;
    // 0x70f364: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70F364u;
    {
        const bool branch_taken_0x70f364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F364u;
        // 0x70f368: 0x260201ad  addiu       $v0, $s0, 0x1AD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 429));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f364) {
            ctx->pc = 0x70F388u;
            goto label_70f388;
        }
    }
    ctx->pc = 0x70F36Cu;
label_70f36c:
    // 0x70f36c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x70f36cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70f370: 0x0  nop
    ctx->pc = 0x70f370u;
    // NOP
    // 0x70f374: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70f374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70f378: 0x0  nop
    ctx->pc = 0x70f378u;
    // NOP
    // 0x70f37c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x70F37Cu;
    {
        const bool branch_taken_0x70f37c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F37Cu;
        // 0x70f380: 0x2643f6e0  addiu       $v1, $s2, -0x920 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f37c) {
            ctx->pc = 0x70F38Cu;
            goto label_70f38c;
        }
    }
    ctx->pc = 0x70F384u;
    // 0x70f384: 0x260201a8  addiu       $v0, $s0, 0x1A8
    ctx->pc = 0x70f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 424));
label_70f388:
    // 0x70f388: 0xac620144  sw          $v0, 0x144($v1)
    ctx->pc = 0x70f388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 2));
label_70f38c:
    // 0x70f38c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x70f38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x70f390: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x70f390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x70f394: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x70F394u;
    SET_GPR_U32(ctx, 31, 0x70F39Cu);
    ctx->pc = 0x70F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F394u;
    // 0x70f398: 0x248420f8  addiu       $a0, $a0, 0x20F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x70F394u, 0x70F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F39Cu;
label_70f39c:
    // 0x70f39c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x70f39cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x70f3a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70f3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70f3a4: 0xae02f9a8  sw          $v0, -0x658($s0)
    ctx->pc = 0x70f3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86F9A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86F9A8u, _value); } while (0);
    // 0x70f3a8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x70f3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70f3ac: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x70F3ACu;
    SET_GPR_U32(ctx, 31, 0x70F3B4u);
    ctx->pc = 0x70F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3ACu;
    // 0x70f3b0: 0x2610f9a8  addiu       $s0, $s0, -0x658 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x70F3ACu, 0x70F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3B4u;
label_70f3b4:
    // 0x70f3b4: 0xc1c44c8  jal         func_711320
    ctx->pc = 0x70F3B4u;
    SET_GPR_U32(ctx, 31, 0x70F3BCu);
    ctx->pc = 0x70F3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3B4u;
    // 0x70f3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711320u, 0x70F3B4u, 0x70F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3BCu;
label_70f3bc:
    // 0x70f3bc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70F3BCu;
    SET_GPR_U32(ctx, 31, 0x70F3C4u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70F3BCu, 0x70F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3C4u;
label_70f3c4:
    // 0x70f3c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x70f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70f3c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70f3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70f3cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x70f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70f3d0: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x70F3D0u;
    SET_GPR_U32(ctx, 31, 0x70F3D8u);
    ctx->pc = 0x70F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3D0u;
    // 0x70f3d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x70F3D0u, 0x70F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3D8u;
label_70f3d8:
    // 0x70f3d8: 0xc1c3dde  jal         func_70F778
    ctx->pc = 0x70F3D8u;
    SET_GPR_U32(ctx, 31, 0x70F3E0u);
    ctx->pc = 0x70F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3D8u;
    // 0x70f3dc: 0xaf8253e8  sw          $v0, 0x53E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21480), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F778u, 0x70F3D8u, 0x70F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3E0u;
label_70f3e0:
    // 0x70f3e0: 0x3c040071  lui         $a0, 0x71
    ctx->pc = 0x70f3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
    // 0x70f3e4: 0xc123d0a  jal         func_48F428
    ctx->pc = 0x70F3E4u;
    SET_GPR_U32(ctx, 31, 0x70F3ECu);
    ctx->pc = 0x70F3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3E4u;
    // 0x70f3e8: 0x2484ddd8  addiu       $a0, $a0, -0x2228 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F428u, 0x70F3E4u, 0x70F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3ECu;
label_70f3ec:
    // 0x70f3ec: 0xc1c5660  jal         func_715980
    ctx->pc = 0x70F3ECu;
    SET_GPR_U32(ctx, 31, 0x70F3F4u);
    ctx->pc = 0x715980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715980u, 0x70F3ECu, 0x70F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3F4u;
label_70f3f4:
    // 0x70f3f4: 0xc1c5126  jal         func_714498
    ctx->pc = 0x70F3F4u;
    SET_GPR_U32(ctx, 31, 0x70F3FCu);
    ctx->pc = 0x70F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F3F4u;
    // 0x70f3f8: 0x8f8453e8  lw          $a0, 0x53E8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714498u, 0x70F3F4u, 0x70F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F3FCu;
label_70f3fc:
    // 0x70f3fc: 0xc1c5f00  jal         func_717C00
    ctx->pc = 0x70F3FCu;
    SET_GPR_U32(ctx, 31, 0x70F404u);
    ctx->pc = 0x717C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717C00u, 0x70F3FCu, 0x70F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F404u;
label_70f404:
    // 0x70f404: 0xc1c32a0  jal         func_70CA80
    ctx->pc = 0x70F404u;
    SET_GPR_U32(ctx, 31, 0x70F40Cu);
    ctx->pc = 0x70CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CA80u, 0x70F404u, 0x70F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F40Cu;
label_70f40c:
    // 0x70f40c: 0xc1c378c  jal         func_70DE30
    ctx->pc = 0x70F40Cu;
    SET_GPR_U32(ctx, 31, 0x70F414u);
    ctx->pc = 0x70DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DE30u, 0x70F40Cu, 0x70F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F414u;
label_70f414:
    // 0x70f414: 0xc1c64a0  jal         func_719280
    ctx->pc = 0x70F414u;
    SET_GPR_U32(ctx, 31, 0x70F41Cu);
    ctx->pc = 0x719280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719280u, 0x70F414u, 0x70F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F41Cu;
label_70f41c:
    // 0x70f41c: 0xc1c3c04  jal         func_70F010
    ctx->pc = 0x70F41Cu;
    SET_GPR_U32(ctx, 31, 0x70F424u);
    ctx->pc = 0x70F010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F010u, 0x70F41Cu, 0x70F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F424u;
label_70f424:
    // 0x70f424: 0xc1c3c5a  jal         func_70F168
    ctx->pc = 0x70F424u;
    SET_GPR_U32(ctx, 31, 0x70F42Cu);
    ctx->pc = 0x70F168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F168u, 0x70F424u, 0x70F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F42Cu;
label_70f42c:
    // 0x70f42c: 0xc1c3b46  jal         func_70ED18
    ctx->pc = 0x70F42Cu;
    SET_GPR_U32(ctx, 31, 0x70F434u);
    ctx->pc = 0x70ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70ED18u, 0x70F42Cu, 0x70F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F434u;
label_70f434:
    // 0x70f434: 0xc1ca798  jal         func_729E60
    ctx->pc = 0x70F434u;
    SET_GPR_U32(ctx, 31, 0x70F43Cu);
    ctx->pc = 0x729E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729E60u, 0x70F434u, 0x70F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F43Cu;
label_70f43c:
    // 0x70f43c: 0xc1c5ede  jal         func_717B78
    ctx->pc = 0x70F43Cu;
    SET_GPR_U32(ctx, 31, 0x70F444u);
    ctx->pc = 0x717B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717B78u, 0x70F43Cu, 0x70F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F444u;
label_70f444:
    // 0x70f444: 0xc1c5acc  jal         func_716B30
    ctx->pc = 0x70F444u;
    SET_GPR_U32(ctx, 31, 0x70F44Cu);
    ctx->pc = 0x716B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B30u, 0x70F444u, 0x70F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F44Cu;
label_70f44c:
    // 0x70f44c: 0xc1c89c6  jal         func_722718
    ctx->pc = 0x70F44Cu;
    SET_GPR_U32(ctx, 31, 0x70F454u);
    ctx->pc = 0x722718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722718u, 0x70F44Cu, 0x70F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F454u;
label_70f454:
    // 0x70f454: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70f454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70f458: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70f458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70f45c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70f45cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70f460: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70f460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70f464: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x70f464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x70f468: 0x3e00008  jr          $ra
    ctx->pc = 0x70F468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F468u;
        // 0x70f46c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F470u;
}
