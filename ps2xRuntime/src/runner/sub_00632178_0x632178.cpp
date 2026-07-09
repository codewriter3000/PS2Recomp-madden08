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

// Function: sub_00632178
// Address: 0x632178 - 0x632298
void sub_00632178_0x632178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632178_0x632178");
#endif

    switch (ctx->pc) {
        case 0x632190u: goto label_632190;
        case 0x6321dcu: goto label_6321dc;
        case 0x632278u: goto label_632278;
        default: break;
    }

    ctx->pc = 0x632178u;

    // 0x632178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x632178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63217c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63217cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x632180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x632180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x632184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x632184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x632188: 0xc18c856  jal         func_632158
    ctx->pc = 0x632188u;
    SET_GPR_U32(ctx, 31, 0x632190u);
    ctx->pc = 0x63218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632188u;
    // 0x63218c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632158u, 0x632188u, 0x632190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632190u;
label_632190:
    // 0x632190: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x632190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x632194: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x632194u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x632198: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x632198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x63219c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x63219cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x6321a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6321a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6321a4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6321a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6321a8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6321a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6321ac: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x6321acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x6321b0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x6321b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x6321b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6321b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6321b8: 0xc46001cc  lwc1        $f0, 0x1CC($v1)
    ctx->pc = 0x6321b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6321bc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x6321bcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x6321c0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x6321c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6321c4: 0x0  nop
    ctx->pc = 0x6321c4u;
    // NOP
    // 0x6321c8: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x6321C8u;
    {
        const bool branch_taken_0x6321c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6321CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6321C8u;
        // 0x6321cc: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6321c8) {
            ctx->pc = 0x632280u;
            goto label_632280;
        }
    }
    ctx->pc = 0x6321D0u;
    // 0x6321d0: 0x8c7101d0  lw          $s1, 0x1D0($v1)
    ctx->pc = 0x6321d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 464)));
    // 0x6321d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6321D4u;
    SET_GPR_U32(ctx, 31, 0x6321DCu);
    ctx->pc = 0x6321D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6321D4u;
    // 0x6321d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6321D4u, 0x6321DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6321DCu;
label_6321dc:
    // 0x6321dc: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x6321dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x6321e0: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x6321e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x6321e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6321e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6321e8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6321E8u;
    {
        const bool branch_taken_0x6321e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6321e8) {
            ctx->pc = 0x6321ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6321E8u;
            // 0x6321ec: 0x92020035  lbu         $v0, 0x35($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6321FCu;
            goto label_6321fc;
        }
    }
    ctx->pc = 0x6321F0u;
    // 0x6321f0: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x6321f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x6321f4: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x6321f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x6321f8: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x6321f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
label_6321fc:
    // 0x6321fc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6321FCu;
    {
        const bool branch_taken_0x6321fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x632200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6321FCu;
        // 0x632200: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6321fc) {
            ctx->pc = 0x63226Cu;
            goto label_63226c;
        }
    }
    ctx->pc = 0x632204u;
    // 0x632204: 0x3c04ffbc  lui         $a0, 0xFFBC
    ctx->pc = 0x632204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65468 << 16));
    // 0x632208: 0x348471c7  ori         $a0, $a0, 0x71C7
    ctx->pc = 0x632208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29127);
    // 0x63220c: 0x3c05ff00  lui         $a1, 0xFF00
    ctx->pc = 0x63220cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
    // 0x632210: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x632210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x632214: 0x3c030043  lui         $v1, 0x43
    ctx->pc = 0x632214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)67 << 16));
    // 0x632218: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x632218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x63221c: 0x3c07fff1  lui         $a3, 0xFFF1
    ctx->pc = 0x63221cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65521 << 16));
    // 0x632220: 0x453018  mult        $a2, $v0, $a1
    ctx->pc = 0x632220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x632224: 0x34e7c71d  ori         $a3, $a3, 0xC71D
    ctx->pc = 0x632224u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)50973);
    // 0x632228: 0x3c0800ff  lui         $t0, 0xFF
    ctx->pc = 0x632228u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
    // 0x63222c: 0x34638e39  ori         $v1, $v1, 0x8E39
    ctx->pc = 0x63222cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36409);
    // 0x632230: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x632230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x632234: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x632234u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x632238: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x632238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63223c: 0x344238e4  ori         $v0, $v0, 0x38E4
    ctx->pc = 0x63223cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14564);
    // 0x632240: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x632240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x632244: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x632244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x632248: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x632248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x63224c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x63224cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632250: 0x87382a  slt         $a3, $a0, $a3
    ctx->pc = 0x632250u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x632254: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x632254u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x632258: 0x87280a  movz        $a1, $a0, $a3
    ctx->pc = 0x632258u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x63225c: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x63225cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x632260: 0xa82824  and         $a1, $a1, $t0
    ctx->pc = 0x632260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x632264: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x632264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
    // 0x632268: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x632268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
label_63226c:
    // 0x63226c: 0x92050035  lbu         $a1, 0x35($s0)
    ctx->pc = 0x63226cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x632270: 0xc18c7f4  jal         func_631FD0
    ctx->pc = 0x632270u;
    SET_GPR_U32(ctx, 31, 0x632278u);
    ctx->pc = 0x632274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632270u;
    // 0x632274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631FD0u, 0x632270u, 0x632278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632278u;
label_632278:
    // 0x632278: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x632278u;
    {
        const bool branch_taken_0x632278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x632278) {
            ctx->pc = 0x63227Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632278u;
            // 0x63227c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x632280u;
            goto label_632280;
        }
    }
    ctx->pc = 0x632280u;
label_632280:
    // 0x632280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x632280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x632284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x632284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63228c: 0x3e00008  jr          $ra
    ctx->pc = 0x63228Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63228Cu;
        // 0x632290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63228Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632294u;
    // 0x632294: 0x0  nop
    ctx->pc = 0x632294u;
    // NOP
}
