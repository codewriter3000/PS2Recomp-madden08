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

// Function: FUN_00418240
// Address: 0x418240 - 0x41830c
void FUN_00418240_0x418240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418240_0x418240");
#endif

    switch (ctx->pc) {
        case 0x418240u: goto label_418240;
        case 0x418244u: goto label_418244;
        case 0x418248u: goto label_418248;
        case 0x41824cu: goto label_41824c;
        case 0x418250u: goto label_418250;
        case 0x418254u: goto label_418254;
        case 0x418258u: goto label_418258;
        case 0x41825cu: goto label_41825c;
        case 0x418260u: goto label_418260;
        case 0x418264u: goto label_418264;
        case 0x418268u: goto label_418268;
        case 0x41826cu: goto label_41826c;
        case 0x418270u: goto label_418270;
        case 0x418274u: goto label_418274;
        case 0x418278u: goto label_418278;
        case 0x41827cu: goto label_41827c;
        case 0x418280u: goto label_418280;
        case 0x418284u: goto label_418284;
        case 0x418288u: goto label_418288;
        case 0x41828cu: goto label_41828c;
        case 0x418290u: goto label_418290;
        case 0x418294u: goto label_418294;
        case 0x418298u: goto label_418298;
        case 0x41829cu: goto label_41829c;
        case 0x4182a0u: goto label_4182a0;
        case 0x4182a4u: goto label_4182a4;
        case 0x4182a8u: goto label_4182a8;
        case 0x4182acu: goto label_4182ac;
        case 0x4182b0u: goto label_4182b0;
        case 0x4182b4u: goto label_4182b4;
        case 0x4182b8u: goto label_4182b8;
        case 0x4182bcu: goto label_4182bc;
        case 0x4182c0u: goto label_4182c0;
        case 0x4182c4u: goto label_4182c4;
        case 0x4182c8u: goto label_4182c8;
        case 0x4182ccu: goto label_4182cc;
        case 0x4182d0u: goto label_4182d0;
        case 0x4182d4u: goto label_4182d4;
        case 0x4182d8u: goto label_4182d8;
        case 0x4182dcu: goto label_4182dc;
        case 0x4182e0u: goto label_4182e0;
        case 0x4182e4u: goto label_4182e4;
        case 0x4182e8u: goto label_4182e8;
        case 0x4182ecu: goto label_4182ec;
        case 0x4182f0u: goto label_4182f0;
        case 0x4182f4u: goto label_4182f4;
        case 0x4182f8u: goto label_4182f8;
        case 0x4182fcu: goto label_4182fc;
        case 0x418300u: goto label_418300;
        case 0x418304u: goto label_418304;
        case 0x418308u: goto label_418308;
        default: break;
    }

    ctx->pc = 0x418240u;

label_418240:
    // 0x418240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x418240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_418244:
    // 0x418244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_418248:
    // 0x418248: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x418248u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_41824c:
    // 0x41824c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41824cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_418250:
    // 0x418250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418254:
    // 0x418254: 0xc19f9ac  jal         func_67E6B0
label_418258:
    if (ctx->pc == 0x418258u) {
        ctx->pc = 0x418258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418254u;
        // 0x418258: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41825Cu;
        goto label_41825c;
    }
    ctx->pc = 0x418254u;
    SET_GPR_U32(ctx, 31, 0x41825Cu);
    ctx->pc = 0x418258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418254u;
    // 0x418258: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x418254u, 0x41825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41825Cu;
label_41825c:
    // 0x41825c: 0x93820acd  lbu         $v0, 0xACD($gp)
    ctx->pc = 0x41825cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2765)));
label_418260:
    // 0x418260: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418264:
    if (ctx->pc == 0x418264u) {
        ctx->pc = 0x418268u;
        goto label_418268;
    }
    ctx->pc = 0x418260u;
    {
        const bool branch_taken_0x418260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x418260) {
            ctx->pc = 0x418274u;
            goto label_418274;
        }
    }
    ctx->pc = 0x418268u;
label_418268:
    // 0x418268: 0xc1c0e8a  jal         func_703A28
label_41826c:
    if (ctx->pc == 0x41826Cu) {
        ctx->pc = 0x418270u;
        goto label_418270;
    }
    ctx->pc = 0x418268u;
    SET_GPR_U32(ctx, 31, 0x418270u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x418268u, 0x418270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418270u;
label_418270:
    // 0x418270: 0xa3800acd  sb          $zero, 0xACD($gp)
    ctx->pc = 0x418270u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2765), (uint8_t)GPR_U32(ctx, 0));
label_418274:
    // 0x418274: 0xc1c0a22  jal         func_702888
label_418278:
    if (ctx->pc == 0x418278u) {
        ctx->pc = 0x41827Cu;
        goto label_41827c;
    }
    ctx->pc = 0x418274u;
    SET_GPR_U32(ctx, 31, 0x41827Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x418274u, 0x41827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41827Cu;
label_41827c:
    // 0x41827c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_418280:
    if (ctx->pc == 0x418280u) {
        ctx->pc = 0x418284u;
        goto label_418284;
    }
    ctx->pc = 0x41827Cu;
    {
        const bool branch_taken_0x41827c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41827c) {
            ctx->pc = 0x418294u;
            goto label_418294;
        }
    }
    ctx->pc = 0x418284u;
label_418284:
    // 0x418284: 0xc1ba580  jal         func_6E9600
label_418288:
    if (ctx->pc == 0x418288u) {
        ctx->pc = 0x41828Cu;
        goto label_41828c;
    }
    ctx->pc = 0x418284u;
    SET_GPR_U32(ctx, 31, 0x41828Cu);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x418284u, 0x41828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41828Cu;
label_41828c:
    // 0x41828c: 0x1000001b  b           . + 4 + (0x1B << 2)
label_418290:
    if (ctx->pc == 0x418290u) {
        ctx->pc = 0x418290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41828Cu;
        // 0x418290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418294u;
        goto label_418294;
    }
    ctx->pc = 0x41828Cu;
    {
        const bool branch_taken_0x41828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41828Cu;
        // 0x418290: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41828c) {
            ctx->pc = 0x4182FCu;
            goto label_4182fc;
        }
    }
    ctx->pc = 0x418294u;
label_418294:
    // 0x418294: 0xc14af26  jal         func_52BC98
label_418298:
    if (ctx->pc == 0x418298u) {
        ctx->pc = 0x41829Cu;
        goto label_41829c;
    }
    ctx->pc = 0x418294u;
    SET_GPR_U32(ctx, 31, 0x41829Cu);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x418294u, 0x41829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41829Cu;
label_41829c:
    // 0x41829c: 0xc1476a0  jal         func_51DA80
label_4182a0:
    if (ctx->pc == 0x4182A0u) {
        ctx->pc = 0x4182A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41829Cu;
        // 0x4182a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182A4u;
        goto label_4182a4;
    }
    ctx->pc = 0x41829Cu;
    SET_GPR_U32(ctx, 31, 0x4182A4u);
    ctx->pc = 0x4182A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41829Cu;
    // 0x4182a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x41829Cu, 0x4182A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182A4u;
label_4182a4:
    // 0x4182a4: 0xc10f4c0  jal         func_43D300
label_4182a8:
    if (ctx->pc == 0x4182A8u) {
        ctx->pc = 0x4182A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182A4u;
        // 0x4182a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182ACu;
        goto label_4182ac;
    }
    ctx->pc = 0x4182A4u;
    SET_GPR_U32(ctx, 31, 0x4182ACu);
    ctx->pc = 0x4182A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4182A4u;
    // 0x4182a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D300u, 0x4182A4u, 0x4182ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182ACu;
label_4182ac:
    // 0x4182ac: 0xc1ba580  jal         func_6E9600
label_4182b0:
    if (ctx->pc == 0x4182B0u) {
        ctx->pc = 0x4182B4u;
        goto label_4182b4;
    }
    ctx->pc = 0x4182ACu;
    SET_GPR_U32(ctx, 31, 0x4182B4u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x4182ACu, 0x4182B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182B4u;
label_4182b4:
    // 0x4182b4: 0x8f900ac8  lw          $s0, 0xAC8($gp)
    ctx->pc = 0x4182b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_4182b8:
    // 0x4182b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_4182bc:
    if (ctx->pc == 0x4182BCu) {
        ctx->pc = 0x4182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182B8u;
        // 0x4182bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182C0u;
        goto label_4182c0;
    }
    ctx->pc = 0x4182B8u;
    {
        const bool branch_taken_0x4182b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182B8u;
        // 0x4182bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4182b8) {
            ctx->pc = 0x4182DCu;
            goto label_4182dc;
        }
    }
    ctx->pc = 0x4182C0u;
label_4182c0:
    // 0x4182c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4182c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4182c4:
    // 0x4182c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4182c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4182c8:
    // 0x4182c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4182c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4182cc:
    // 0x4182cc: 0x60f809  jalr        $v1
label_4182d0:
    if (ctx->pc == 0x4182D0u) {
        ctx->pc = 0x4182D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182CCu;
        // 0x4182d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182D4u;
        goto label_4182d4;
    }
    ctx->pc = 0x4182CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4182D4u);
        ctx->pc = 0x4182D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182CCu;
        // 0x4182d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4182CCu, 0x4182D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4182D4u;
label_4182d4:
    // 0x4182d4: 0x10000006  b           . + 4 + (0x6 << 2)
label_4182d8:
    if (ctx->pc == 0x4182D8u) {
        ctx->pc = 0x4182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182D4u;
        // 0x4182d8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182DCu;
        goto label_4182dc;
    }
    ctx->pc = 0x4182D4u;
    {
        const bool branch_taken_0x4182d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4182D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182D4u;
        // 0x4182d8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4182d4) {
            ctx->pc = 0x4182F0u;
            goto label_4182f0;
        }
    }
    ctx->pc = 0x4182DCu;
label_4182dc:
    // 0x4182dc: 0x8f820ac0  lw          $v0, 0xAC0($gp)
    ctx->pc = 0x4182dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2752)));
label_4182e0:
    // 0x4182e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4182e4:
    if (ctx->pc == 0x4182E4u) {
        ctx->pc = 0x4182E8u;
        goto label_4182e8;
    }
    ctx->pc = 0x4182E0u;
    {
        const bool branch_taken_0x4182e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4182e0) {
            ctx->pc = 0x4182F0u;
            goto label_4182f0;
        }
    }
    ctx->pc = 0x4182E8u;
label_4182e8:
    // 0x4182e8: 0x40f809  jalr        $v0
label_4182ec:
    if (ctx->pc == 0x4182ECu) {
        ctx->pc = 0x4182ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182E8u;
        // 0x4182ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182F0u;
        goto label_4182f0;
    }
    ctx->pc = 0x4182E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4182F0u);
        ctx->pc = 0x4182ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182E8u;
        // 0x4182ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4182E8u, 0x4182F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4182F0u;
label_4182f0:
    // 0x4182f0: 0xc1bae00  jal         func_6EB800
label_4182f4:
    if (ctx->pc == 0x4182F4u) {
        ctx->pc = 0x4182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4182F0u;
        // 0x4182f4: 0xa3800acc  sb          $zero, 0xACC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 2764), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4182F8u;
        goto label_4182f8;
    }
    ctx->pc = 0x4182F0u;
    SET_GPR_U32(ctx, 31, 0x4182F8u);
    ctx->pc = 0x4182F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4182F0u;
    // 0x4182f4: 0xa3800acc  sb          $zero, 0xACC($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2764), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x4182F0u, 0x4182F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4182F8u;
label_4182f8:
    // 0x4182f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4182f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4182fc:
    // 0x4182fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4182fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418300:
    // 0x418300: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x418300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418304:
    // 0x418304: 0x3e00008  jr          $ra
label_418308:
    if (ctx->pc == 0x418308u) {
        ctx->pc = 0x418308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418304u;
        // 0x418308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41830Cu;
        goto label_fallthrough_0x418304;
    }
    ctx->pc = 0x418304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418304u;
        // 0x418308: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418304:
    ctx->pc = 0x41830Cu;
}
