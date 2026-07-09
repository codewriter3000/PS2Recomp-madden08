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

// Function: sub_008120A8
// Address: 0x8120a8 - 0x8121a0
void sub_008120A8_0x8120a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008120A8_0x8120a8");
#endif

    switch (ctx->pc) {
        case 0x8120e0u: goto label_8120e0;
        case 0x812118u: goto label_812118;
        case 0x812178u: goto label_812178;
        default: break;
    }

    ctx->pc = 0x8120a8u;

    // 0x8120a8: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x8120a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x8120ac: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x8120acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8120b0: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x8120b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x8120b4: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x8120b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x8120b8: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x8120B8u;
    {
        const bool branch_taken_0x8120b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x8120BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8120B8u;
        // 0x8120bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8120b8) {
            ctx->pc = 0x812150u;
            goto label_812150;
        }
    }
    ctx->pc = 0x8120C0u;
    // 0x8120c0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x8120c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x8120c4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x8120C4u;
    {
        const bool branch_taken_0x8120c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8120c4) {
            ctx->pc = 0x8120C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8120C4u;
            // 0x8120c8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812118u;
            goto label_812118;
        }
    }
    ctx->pc = 0x8120CCu;
    // 0x8120cc: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x8120ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8120d0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x8120d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8120d4: 0x0  nop
    ctx->pc = 0x8120d4u;
    // NOP
    // 0x8120d8: 0x4501001d  bc1t        . + 4 + (0x1D << 2)
    ctx->pc = 0x8120D8u;
    {
        const bool branch_taken_0x8120d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x8120DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8120D8u;
        // 0x8120dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8120d8) {
            ctx->pc = 0x812150u;
            goto label_812150;
        }
    }
    ctx->pc = 0x8120E0u;
label_8120e0:
    // 0x8120e0: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x8120e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8120e4: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x8120e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x8120e8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x8120e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8120ec: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x8120ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8120f0: 0x0  nop
    ctx->pc = 0x8120f0u;
    // NOP
    // 0x8120f4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x8120F4u;
    {
        const bool branch_taken_0x8120f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8120F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8120F4u;
        // 0x8120f8: 0xe5102a  slt         $v0, $a3, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8120f4) {
            ctx->pc = 0x812114u;
            goto label_812114;
        }
    }
    ctx->pc = 0x8120FCu;
    // 0x8120fc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8120FCu;
    {
        const bool branch_taken_0x8120fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x812100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8120FCu;
        // 0x812100: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8120fc) {
            ctx->pc = 0x812150u;
            goto label_812150;
        }
    }
    ctx->pc = 0x812104u;
    // 0x812104: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x812104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812108: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x812108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x81210c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x81210Cu;
    {
        const bool branch_taken_0x81210c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81210Cu;
        // 0x812110: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81210c) {
            ctx->pc = 0x812150u;
            goto label_812150;
        }
    }
    ctx->pc = 0x812114u;
label_812114:
    // 0x812114: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x812114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_812118:
    // 0x812118: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x812118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x81211c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x81211cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x812120: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x812120u;
    {
        const bool branch_taken_0x812120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812120u;
        // 0x812124: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812120) {
            ctx->pc = 0x812150u;
            goto label_812150;
        }
    }
    ctx->pc = 0x812128u;
    // 0x812128: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x812128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x81212c: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x81212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x812130: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x812130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x812134: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x812134u;
    {
        const bool branch_taken_0x812134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x812134) {
            ctx->pc = 0x812138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812134u;
            // 0x812138: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812118;
        }
    }
    ctx->pc = 0x81213Cu;
    // 0x81213c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x81213cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812140: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x812140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x812144: 0x0  nop
    ctx->pc = 0x812144u;
    // NOP
    // 0x812148: 0x4500ffe5  bc1f        . + 4 + (-0x1B << 2)
    ctx->pc = 0x812148u;
    {
        const bool branch_taken_0x812148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x81214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812148u;
        // 0x81214c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812148) {
            ctx->pc = 0x8120E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8120e0;
        }
    }
    ctx->pc = 0x812150u;
label_812150:
    // 0x812150: 0x18a00010  blez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x812150u;
    {
        const bool branch_taken_0x812150 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x812154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812150u;
        // 0x812154: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812150) {
            ctx->pc = 0x812194u;
            goto label_812194;
        }
    }
    ctx->pc = 0x812158u;
    // 0x812158: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x812158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x81215c: 0xa33818  mult        $a3, $a1, $v1
    ctx->pc = 0x81215cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x812160: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x812160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x812164: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x812164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x812168: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x812168u;
    {
        const bool branch_taken_0x812168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x81216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812168u;
        // 0x81216c: 0x24e20008  addiu       $v0, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812168) {
            ctx->pc = 0x812194u;
            goto label_812194;
        }
    }
    ctx->pc = 0x812170u;
    // 0x812170: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x812170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x812174: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x812174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_812178:
    // 0x812178: 0x18a00006  blez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x812178u;
    {
        const bool branch_taken_0x812178 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x81217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812178u;
        // 0x81217c: 0x2463ffec  addiu       $v1, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812178) {
            ctx->pc = 0x812194u;
            goto label_812194;
        }
    }
    ctx->pc = 0x812180u;
    // 0x812180: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x812180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x812184: 0x0  nop
    ctx->pc = 0x812184u;
    // NOP
    // 0x812188: 0x0  nop
    ctx->pc = 0x812188u;
    // NOP
    // 0x81218c: 0x5044fffa  beql        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81218Cu;
    {
        const bool branch_taken_0x81218c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x81218c) {
            ctx->pc = 0x812190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81218Cu;
            // 0x812190: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812178;
        }
    }
    ctx->pc = 0x812194u;
label_812194:
    // 0x812194: 0x3e00008  jr          $ra
    ctx->pc = 0x812194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812194u;
        // 0x812198: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81219Cu;
    // 0x81219c: 0x0  nop
    ctx->pc = 0x81219cu;
    // NOP
}
