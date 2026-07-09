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

// Function: sub_00562178
// Address: 0x562178 - 0x5622a8
void sub_00562178_0x562178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562178_0x562178");
#endif

    switch (ctx->pc) {
        case 0x562198u: goto label_562198;
        case 0x5621a0u: goto label_5621a0;
        case 0x562248u: goto label_562248;
        default: break;
    }

    ctx->pc = 0x562178u;

    // 0x562178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x562178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56217c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56217cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x562180: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x562180u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x562184: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x562184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x562188: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x562188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56218c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56218cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562190: 0xc11e6fe  jal         func_479BF8
    ctx->pc = 0x562190u;
    SET_GPR_U32(ctx, 31, 0x562198u);
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x562190u, 0x562198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562198u;
label_562198:
    // 0x562198: 0xc11f38e  jal         func_47CE38
    ctx->pc = 0x562198u;
    SET_GPR_U32(ctx, 31, 0x5621A0u);
    ctx->pc = 0x47CE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE38u, 0x562198u, 0x5621A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5621A0u;
label_5621a0:
    // 0x5621a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5621a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5621a4: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x5621a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x5621a8: 0x34420fff  ori         $v0, $v0, 0xFFF
    ctx->pc = 0x5621a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4095);
    // 0x5621ac: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5621acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5621b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5621B0u;
    {
        const bool branch_taken_0x5621b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5621B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5621B0u;
        // 0x5621b4: 0x8f85501c  lw          $a1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5621b0) {
            ctx->pc = 0x5621D4u;
            goto label_5621d4;
        }
    }
    ctx->pc = 0x5621B8u;
    // 0x5621b8: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x5621b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x5621bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5621bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5621c0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x5621c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x5621c4: 0xa0a3001e  sb          $v1, 0x1E($a1)
    ctx->pc = 0x5621c4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x5621c8: 0x24c4cdf8  addiu       $a0, $a2, -0x3208
    ctx->pc = 0x5621c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954488));
    // 0x5621cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5621CCu;
    {
        const bool branch_taken_0x5621cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5621D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5621CCu;
        // 0x5621d0: 0x34428800  ori         $v0, $v0, 0x8800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34816);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5621cc) {
            ctx->pc = 0x5621FCu;
            goto label_5621fc;
        }
    }
    ctx->pc = 0x5621D4u;
label_5621d4:
    // 0x5621d4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x5621d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x5621d8: 0x34421fff  ori         $v0, $v0, 0x1FFF
    ctx->pc = 0x5621d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8191);
    // 0x5621dc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5621dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5621e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5621E0u;
    {
        const bool branch_taken_0x5621e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5621E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5621E0u;
        // 0x5621e4: 0x3c060092  lui         $a2, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5621e0) {
            ctx->pc = 0x56220Cu;
            goto label_56220c;
        }
    }
    ctx->pc = 0x5621E8u;
    // 0x5621e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5621e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5621ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5621ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5621f0: 0xa0a3001e  sb          $v1, 0x1E($a1)
    ctx->pc = 0x5621f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x5621f4: 0x24c4cdf8  addiu       $a0, $a2, -0x3208
    ctx->pc = 0x5621f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954488));
    // 0x5621f8: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x5621f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
label_5621fc:
    // 0x5621fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5621fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562200: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x562200u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x562204: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x562204u;
    {
        const bool branch_taken_0x562204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562204u;
        // 0x562208: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562204) {
            ctx->pc = 0x56222Cu;
            goto label_56222c;
        }
    }
    ctx->pc = 0x56220Cu;
label_56220c:
    // 0x56220c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56220cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562210: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562210u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562214: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x562214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x562218: 0x2464cdf8  addiu       $a0, $v1, -0x3208
    ctx->pc = 0x562218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954488));
    // 0x56221c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x56221cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562220: 0xa040001e  sb          $zero, 0x1E($v0)
    ctx->pc = 0x562220u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x562224: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x562224u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE04u, _value); } while (0);
    // 0x562228: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x562228u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CDFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CDFCu, _value); } while (0);
label_56222c:
    // 0x56222c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56222cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562230: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562230u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562234: 0x9043001e  lbu         $v1, 0x1E($v0)
    ctx->pc = 0x562234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x562238: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x562238u;
    {
        const bool branch_taken_0x562238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562238u;
        // 0x56223c: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562238) {
            ctx->pc = 0x562270u;
            goto label_562270;
        }
    }
    ctx->pc = 0x562240u;
    // 0x562240: 0xc11f386  jal         func_47CE18
    ctx->pc = 0x562240u;
    SET_GPR_U32(ctx, 31, 0x562248u);
    ctx->pc = 0x47CE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CE18u, 0x562240u, 0x562248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562248u;
label_562248:
    // 0x562248: 0x2624cdf8  addiu       $a0, $s1, -0x3208
    ctx->pc = 0x562248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294954488));
    // 0x56224c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x562250: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x562250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x562254: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x562254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x562258: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x562258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x56225c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x56225cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x562260: 0xae22cdf8  sw          $v0, -0x3208($s1)
    ctx->pc = 0x562260u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294954488), GPR_U32(ctx, 2));
    // 0x562264: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x562264u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x562268: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562268u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56226c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x56226cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
label_562270:
    // 0x562270: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x562270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x562274: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x562274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x562278: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x562278u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x56227c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56227cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562280: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562284: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562284u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56228c: 0xa0440019  sb          $a0, 0x19($v0)
    ctx->pc = 0x56228cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x562290: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562294: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562294u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562298: 0xa064001a  sb          $a0, 0x1A($v1)
    ctx->pc = 0x562298u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x56229c: 0x3e00008  jr          $ra
    ctx->pc = 0x56229Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5622A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56229Cu;
        // 0x5622a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56229Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5622A4u;
    // 0x5622a4: 0x0  nop
    ctx->pc = 0x5622a4u;
    // NOP
}
