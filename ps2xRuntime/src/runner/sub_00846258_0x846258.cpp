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

// Function: sub_00846258
// Address: 0x846258 - 0x846340
void sub_00846258_0x846258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00846258_0x846258");
#endif

    switch (ctx->pc) {
        case 0x846258u: goto label_846258;
        case 0x84625cu: goto label_84625c;
        case 0x846260u: goto label_846260;
        case 0x846264u: goto label_846264;
        case 0x846268u: goto label_846268;
        case 0x84626cu: goto label_84626c;
        case 0x846270u: goto label_846270;
        case 0x846274u: goto label_846274;
        case 0x846278u: goto label_846278;
        case 0x84627cu: goto label_84627c;
        case 0x846280u: goto label_846280;
        case 0x846284u: goto label_846284;
        case 0x846288u: goto label_846288;
        case 0x84628cu: goto label_84628c;
        case 0x846290u: goto label_846290;
        case 0x846294u: goto label_846294;
        case 0x846298u: goto label_846298;
        case 0x84629cu: goto label_84629c;
        case 0x8462a0u: goto label_8462a0;
        case 0x8462a4u: goto label_8462a4;
        case 0x8462a8u: goto label_8462a8;
        case 0x8462acu: goto label_8462ac;
        case 0x8462b0u: goto label_8462b0;
        case 0x8462b4u: goto label_8462b4;
        case 0x8462b8u: goto label_8462b8;
        case 0x8462bcu: goto label_8462bc;
        case 0x8462c0u: goto label_8462c0;
        case 0x8462c4u: goto label_8462c4;
        case 0x8462c8u: goto label_8462c8;
        case 0x8462ccu: goto label_8462cc;
        case 0x8462d0u: goto label_8462d0;
        case 0x8462d4u: goto label_8462d4;
        case 0x8462d8u: goto label_8462d8;
        case 0x8462dcu: goto label_8462dc;
        case 0x8462e0u: goto label_8462e0;
        case 0x8462e4u: goto label_8462e4;
        case 0x8462e8u: goto label_8462e8;
        case 0x8462ecu: goto label_8462ec;
        case 0x8462f0u: goto label_8462f0;
        case 0x8462f4u: goto label_8462f4;
        case 0x8462f8u: goto label_8462f8;
        case 0x8462fcu: goto label_8462fc;
        case 0x846300u: goto label_846300;
        case 0x846304u: goto label_846304;
        case 0x846308u: goto label_846308;
        case 0x84630cu: goto label_84630c;
        case 0x846310u: goto label_846310;
        case 0x846314u: goto label_846314;
        case 0x846318u: goto label_846318;
        case 0x84631cu: goto label_84631c;
        case 0x846320u: goto label_846320;
        case 0x846324u: goto label_846324;
        case 0x846328u: goto label_846328;
        case 0x84632cu: goto label_84632c;
        case 0x846330u: goto label_846330;
        case 0x846334u: goto label_846334;
        case 0x846338u: goto label_846338;
        case 0x84633cu: goto label_84633c;
        default: break;
    }

    ctx->pc = 0x846258u;

label_846258:
    // 0x846258: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x846258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_84625c:
    // 0x84625c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x84625cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_846260:
    // 0x846260: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x846260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_846264:
    // 0x846264: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x846264u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_846268:
    // 0x846268: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x846268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_84626c:
    // 0x84626c: 0x3c150098  lui         $s5, 0x98
    ctx->pc = 0x84626cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)152 << 16));
label_846270:
    // 0x846270: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x846270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_846274:
    // 0x846274: 0x26a2dff8  addiu       $v0, $s5, -0x2008
    ctx->pc = 0x846274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959096));
label_846278:
    // 0x846278: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x846278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_84627c:
    // 0x84627c: 0x24450002  addiu       $a1, $v0, 0x2
    ctx->pc = 0x84627cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_846280:
    // 0x846280: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x846280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_846284:
    // 0x846284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x846284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_846288:
    // 0x846288: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x846288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_84628c:
    // 0x84628c: 0x84920008  lh          $s2, 0x8($a0)
    ctx->pc = 0x84628cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_846290:
    // 0x846290: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x846290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_846294:
    // 0x846294: 0x0  nop
    ctx->pc = 0x846294u;
    // NOP
label_846298:
    // 0x846298: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x846298u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_84629c:
    // 0x84629c: 0xa4a00000  sh          $zero, 0x0($a1)
    ctx->pc = 0x84629cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
label_8462a0:
    // 0x8462a0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x8462a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_8462a4:
    // 0x8462a4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x8462a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_8462a8:
    // 0x8462a8: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x8462a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
label_8462ac:
    // 0x8462ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_8462b0:
    if (ctx->pc == 0x8462B0u) {
        ctx->pc = 0x8462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462ACu;
        // 0x8462b0: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8462B4u;
        goto label_8462b4;
    }
    ctx->pc = 0x8462ACu;
    {
        const bool branch_taken_0x8462ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8462B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462ACu;
        // 0x8462b0: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8462ac) {
            ctx->pc = 0x846298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846298;
        }
    }
    ctx->pc = 0x8462B4u;
label_8462b4:
    // 0x8462b4: 0x1a400017  blez        $s2, . + 4 + (0x17 << 2)
label_8462b8:
    if (ctx->pc == 0x8462B8u) {
        ctx->pc = 0x8462B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462B4u;
        // 0x8462b8: 0x24900002  addiu       $s0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8462BCu;
        goto label_8462bc;
    }
    ctx->pc = 0x8462B4u;
    {
        const bool branch_taken_0x8462b4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x8462B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462B4u;
        // 0x8462b8: 0x24900002  addiu       $s0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8462b4) {
            ctx->pc = 0x846314u;
            goto label_846314;
        }
    }
    ctx->pc = 0x8462BCu;
label_8462bc:
    // 0x8462bc: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8462bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_8462c0:
    // 0x8462c0: 0x2454dff8  addiu       $s4, $v0, -0x2008
    ctx->pc = 0x8462c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959096));
label_8462c4:
    // 0x8462c4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x8462c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
label_8462c8:
    // 0x8462c8: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x8462c8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_8462cc:
    // 0x8462cc: 0x0  nop
    ctx->pc = 0x8462ccu;
    // NOP
label_8462d0:
    // 0x8462d0: 0x8f825b64  lw          $v0, 0x5B64($gp)
    ctx->pc = 0x8462d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23396)));
label_8462d4:
    // 0x8462d4: 0x40f809  jalr        $v0
label_8462d8:
    if (ctx->pc == 0x8462D8u) {
        ctx->pc = 0x8462D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462D4u;
        // 0x8462d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8462DCu;
        goto label_8462dc;
    }
    ctx->pc = 0x8462D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8462DCu);
        ctx->pc = 0x8462D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8462D4u;
        // 0x8462d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8462D4u, 0x8462DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8462DCu;
label_8462dc:
    // 0x8462dc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8462dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_8462e0:
    // 0x8462e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8462e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8462e4:
    // 0x8462e4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x8462e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_8462e8:
    // 0x8462e8: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x8462e8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_8462ec:
    // 0x8462ec: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x8462ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_8462f0:
    // 0x8462f0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x8462f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_8462f4:
    // 0x8462f4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x8462f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_8462f8:
    // 0x8462f8: 0x92202a  slt         $a0, $a0, $s2
    ctx->pc = 0x8462f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_8462fc:
    // 0x8462fc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x8462fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_846300:
    // 0x846300: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x846300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_846304:
    // 0x846304: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x846304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_846308:
    // 0x846308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x846308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_84630c:
    // 0x84630c: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
label_846310:
    if (ctx->pc == 0x846310u) {
        ctx->pc = 0x846310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84630Cu;
        // 0x846310: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x846314u;
        goto label_846314;
    }
    ctx->pc = 0x84630Cu;
    {
        const bool branch_taken_0x84630c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x846310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84630Cu;
        // 0x846310: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84630c) {
            ctx->pc = 0x8462D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8462d0;
        }
    }
    ctx->pc = 0x846314u;
label_846314:
    // 0x846314: 0xa6a0dff8  sh          $zero, -0x2008($s5)
    ctx->pc = 0x846314u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4294959096), (uint16_t)GPR_U32(ctx, 0));
label_846318:
    // 0x846318: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x846318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_84631c:
    // 0x84631c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x84631cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_846320:
    // 0x846320: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x846320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_846324:
    // 0x846324: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x846324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_846328:
    // 0x846328: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x846328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_84632c:
    // 0x84632c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x84632cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_846330:
    // 0x846330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x846330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_846334:
    // 0x846334: 0x3e00008  jr          $ra
label_846338:
    if (ctx->pc == 0x846338u) {
        ctx->pc = 0x846338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846334u;
        // 0x846338: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x84633Cu;
        goto label_84633c;
    }
    ctx->pc = 0x846334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x846338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846334u;
        // 0x846338: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84633Cu;
label_84633c:
    // 0x84633c: 0x0  nop
    ctx->pc = 0x84633cu;
    // NOP
}
