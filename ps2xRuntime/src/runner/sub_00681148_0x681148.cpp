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

// Function: sub_00681148
// Address: 0x681148 - 0x6812a0
void sub_00681148_0x681148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681148_0x681148");
#endif

    ctx->pc = 0x681148u;

    // 0x681148: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x681148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68114c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x68114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x681150: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x681150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x681154: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x681154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x681158: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x681158u;
    {
        const bool branch_taken_0x681158 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x68115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681158u;
        // 0x68115c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681158) {
            ctx->pc = 0x68117Cu;
            goto label_68117c;
        }
    }
    ctx->pc = 0x681160u;
    // 0x681160: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x681160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x681164: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x681164u;
    {
        const bool branch_taken_0x681164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x681168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681164u;
        // 0x681168: 0x28820007  slti        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681164) {
            ctx->pc = 0x68127Cu;
            goto label_68127c;
        }
    }
    ctx->pc = 0x68116Cu;
    // 0x68116c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x68116Cu;
    {
        const bool branch_taken_0x68116c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68116c) {
            ctx->pc = 0x68127Cu;
            goto label_68127c;
        }
    }
    ctx->pc = 0x681174u;
    // 0x681174: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x681174u;
    {
        const bool branch_taken_0x681174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681174u;
        // 0x681178: 0xc4a2001c  lwc1        $f2, 0x1C($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x681174) {
            ctx->pc = 0x681228u;
            goto label_681228;
        }
    }
    ctx->pc = 0x68117Cu;
label_68117c:
    // 0x68117c: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x68117cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x681180: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x681180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681184: 0xc4a20024  lwc1        $f2, 0x24($a1)
    ctx->pc = 0x681184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x681188: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x681188u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x68118c: 0x46011101  sub.s       $f4, $f2, $f1
    ctx->pc = 0x68118cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x681190: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x681190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681194: 0x0  nop
    ctx->pc = 0x681194u;
    // NOP
    // 0x681198: 0x0  nop
    ctx->pc = 0x681198u;
    // NOP
    // 0x68119c: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x68119cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
    // 0x6811a0: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x6811a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6811a4: 0x0  nop
    ctx->pc = 0x6811a4u;
    // NOP
    // 0x6811a8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6811A8u;
    {
        const bool branch_taken_0x6811a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6811a8) {
            ctx->pc = 0x6811ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6811A8u;
            // 0x6811ac: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6811C0u;
            goto label_6811c0;
        }
    }
    ctx->pc = 0x6811B0u;
    // 0x6811b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6811b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6811b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6811b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6811b8: 0x0  nop
    ctx->pc = 0x6811b8u;
    // NOP
    // 0x6811bc: 0x46002029  min.s       $f0, $f4, $f0
    ctx->pc = 0x6811bcu;
    ctx->f[0] = std::min(ctx->f[4], ctx->f[0]);
label_6811c0:
    // 0x6811c0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x6811c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x6811c4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6811c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6811c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6811c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6811cc: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x6811ccu;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x6811d0: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x6811d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6811d4: 0x0  nop
    ctx->pc = 0x6811d4u;
    // NOP
    // 0x6811d8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6811D8u;
    {
        const bool branch_taken_0x6811d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6811d8) {
            ctx->pc = 0x6811DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6811D8u;
            // 0x6811dc: 0x46012101  sub.s       $f4, $f4, $f1 (Delay Slot)
            ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6811F0u;
            goto label_6811f0;
        }
    }
    ctx->pc = 0x6811E0u;
    // 0x6811e0: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x6811e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x6811e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6811e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6811e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6811E8u;
    {
        const bool branch_taken_0x6811e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6811ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6811E8u;
        // 0x6811ec: 0x46002102  mul.s       $f4, $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6811e8) {
            ctx->pc = 0x68127Cu;
            goto label_68127c;
        }
    }
    ctx->pc = 0x6811F0u;
label_6811f0:
    // 0x6811f0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6811f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6811f4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6811f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6811f8: 0x3c01c3b4  lui         $at, 0xC3B4
    ctx->pc = 0x6811f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50100 << 16));
    // 0x6811fc: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x6811fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x681200: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x681200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681204: 0x3c01c2f0  lui         $at, 0xC2F0
    ctx->pc = 0x681204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49904 << 16));
    // 0x681208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68120c: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x68120cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x681210: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x681210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x681214: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x681214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x681218: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x681218u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x68121c: 0x46002128  max.s       $f4, $f4, $f0
    ctx->pc = 0x68121cu;
    ctx->f[4] = std::max(ctx->f[4], ctx->f[0]);
    // 0x681220: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x681220u;
    {
        const bool branch_taken_0x681220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681220u;
        // 0x681224: 0x46022100  add.s       $f4, $f4, $f2 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681220) {
            ctx->pc = 0x68127Cu;
            goto label_68127c;
        }
    }
    ctx->pc = 0x681228u;
label_681228:
    // 0x681228: 0xc4a10024  lwc1        $f1, 0x24($a1)
    ctx->pc = 0x681228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x68122c: 0xc4a00020  lwc1        $f0, 0x20($a1)
    ctx->pc = 0x68122cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681230: 0x46020901  sub.s       $f4, $f1, $f2
    ctx->pc = 0x681230u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x681234: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x681234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x681238: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x681238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68123c: 0x0  nop
    ctx->pc = 0x68123cu;
    // NOP
    // 0x681240: 0x0  nop
    ctx->pc = 0x681240u;
    // NOP
    // 0x681244: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x681244u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
    // 0x681248: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x681248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68124c: 0x0  nop
    ctx->pc = 0x68124cu;
    // NOP
    // 0x681250: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x681250u;
    {
        const bool branch_taken_0x681250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x681254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681250u;
        // 0x681254: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681250) {
            ctx->pc = 0x681268u;
            goto label_681268;
        }
    }
    ctx->pc = 0x681258u;
    // 0x681258: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x681258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x68125c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x68125cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681260: 0x0  nop
    ctx->pc = 0x681260u;
    // NOP
    // 0x681264: 0x460020a9  min.s       $f2, $f4, $f0
    ctx->pc = 0x681264u;
    ctx->f[2] = std::min(ctx->f[4], ctx->f[0]);
label_681268:
    // 0x681268: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x681268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68126c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x68126cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x681270: 0x46001102  mul.s       $f4, $f2, $f0
    ctx->pc = 0x681270u;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x681274: 0x46040101  sub.s       $f4, $f0, $f4
    ctx->pc = 0x681274u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x681278: 0x46012128  max.s       $f4, $f4, $f1
    ctx->pc = 0x681278u;
    ctx->f[4] = std::max(ctx->f[4], ctx->f[1]);
label_68127c:
    // 0x68127c: 0x3e00008  jr          $ra
    ctx->pc = 0x68127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68127Cu;
        // 0x681280: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68127Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681284u;
    // 0x681284: 0x0  nop
    ctx->pc = 0x681284u;
    // NOP
    // 0x681288: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x681288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68128c: 0x0  nop
    ctx->pc = 0x68128cu;
    // NOP
    // 0x681290: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x681290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x681294: 0x0  nop
    ctx->pc = 0x681294u;
    // NOP
    // 0x681298: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x681298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x68129c: 0x0  nop
    ctx->pc = 0x68129cu;
    // NOP
}
