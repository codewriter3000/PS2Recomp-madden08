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

// Function: sub_00362120
// Address: 0x362120 - 0x362360
void sub_00362120_0x362120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362120_0x362120");
#endif

    switch (ctx->pc) {
        case 0x362120u: goto label_362120;
        case 0x362124u: goto label_362124;
        case 0x362128u: goto label_362128;
        case 0x36212cu: goto label_36212c;
        case 0x362130u: goto label_362130;
        case 0x362134u: goto label_362134;
        case 0x362138u: goto label_362138;
        case 0x36213cu: goto label_36213c;
        case 0x362140u: goto label_362140;
        case 0x362144u: goto label_362144;
        case 0x362148u: goto label_362148;
        case 0x36214cu: goto label_36214c;
        case 0x362150u: goto label_362150;
        case 0x362154u: goto label_362154;
        case 0x362158u: goto label_362158;
        case 0x36215cu: goto label_36215c;
        case 0x362160u: goto label_362160;
        case 0x362164u: goto label_362164;
        case 0x362168u: goto label_362168;
        case 0x36216cu: goto label_36216c;
        case 0x362170u: goto label_362170;
        case 0x362174u: goto label_362174;
        case 0x362178u: goto label_362178;
        case 0x36217cu: goto label_36217c;
        case 0x362180u: goto label_362180;
        case 0x362184u: goto label_362184;
        case 0x362188u: goto label_362188;
        case 0x36218cu: goto label_36218c;
        case 0x362190u: goto label_362190;
        case 0x362194u: goto label_362194;
        case 0x362198u: goto label_362198;
        case 0x36219cu: goto label_36219c;
        case 0x3621a0u: goto label_3621a0;
        case 0x3621a4u: goto label_3621a4;
        case 0x3621a8u: goto label_3621a8;
        case 0x3621acu: goto label_3621ac;
        case 0x3621b0u: goto label_3621b0;
        case 0x3621b4u: goto label_3621b4;
        case 0x3621b8u: goto label_3621b8;
        case 0x3621bcu: goto label_3621bc;
        case 0x3621c0u: goto label_3621c0;
        case 0x3621c4u: goto label_3621c4;
        case 0x3621c8u: goto label_3621c8;
        case 0x3621ccu: goto label_3621cc;
        case 0x3621d0u: goto label_3621d0;
        case 0x3621d4u: goto label_3621d4;
        case 0x3621d8u: goto label_3621d8;
        case 0x3621dcu: goto label_3621dc;
        case 0x3621e0u: goto label_3621e0;
        case 0x3621e4u: goto label_3621e4;
        case 0x3621e8u: goto label_3621e8;
        case 0x3621ecu: goto label_3621ec;
        case 0x3621f0u: goto label_3621f0;
        case 0x3621f4u: goto label_3621f4;
        case 0x3621f8u: goto label_3621f8;
        case 0x3621fcu: goto label_3621fc;
        case 0x362200u: goto label_362200;
        case 0x362204u: goto label_362204;
        case 0x362208u: goto label_362208;
        case 0x36220cu: goto label_36220c;
        case 0x362210u: goto label_362210;
        case 0x362214u: goto label_362214;
        case 0x362218u: goto label_362218;
        case 0x36221cu: goto label_36221c;
        case 0x362220u: goto label_362220;
        case 0x362224u: goto label_362224;
        case 0x362228u: goto label_362228;
        case 0x36222cu: goto label_36222c;
        case 0x362230u: goto label_362230;
        case 0x362234u: goto label_362234;
        case 0x362238u: goto label_362238;
        case 0x36223cu: goto label_36223c;
        case 0x362240u: goto label_362240;
        case 0x362244u: goto label_362244;
        case 0x362248u: goto label_362248;
        case 0x36224cu: goto label_36224c;
        case 0x362250u: goto label_362250;
        case 0x362254u: goto label_362254;
        case 0x362258u: goto label_362258;
        case 0x36225cu: goto label_36225c;
        case 0x362260u: goto label_362260;
        case 0x362264u: goto label_362264;
        case 0x362268u: goto label_362268;
        case 0x36226cu: goto label_36226c;
        case 0x362270u: goto label_362270;
        case 0x362274u: goto label_362274;
        case 0x362278u: goto label_362278;
        case 0x36227cu: goto label_36227c;
        case 0x362280u: goto label_362280;
        case 0x362284u: goto label_362284;
        case 0x362288u: goto label_362288;
        case 0x36228cu: goto label_36228c;
        case 0x362290u: goto label_362290;
        case 0x362294u: goto label_362294;
        case 0x362298u: goto label_362298;
        case 0x36229cu: goto label_36229c;
        case 0x3622a0u: goto label_3622a0;
        case 0x3622a4u: goto label_3622a4;
        case 0x3622a8u: goto label_3622a8;
        case 0x3622acu: goto label_3622ac;
        case 0x3622b0u: goto label_3622b0;
        case 0x3622b4u: goto label_3622b4;
        case 0x3622b8u: goto label_3622b8;
        case 0x3622bcu: goto label_3622bc;
        case 0x3622c0u: goto label_3622c0;
        case 0x3622c4u: goto label_3622c4;
        case 0x3622c8u: goto label_3622c8;
        case 0x3622ccu: goto label_3622cc;
        case 0x3622d0u: goto label_3622d0;
        case 0x3622d4u: goto label_3622d4;
        case 0x3622d8u: goto label_3622d8;
        case 0x3622dcu: goto label_3622dc;
        case 0x3622e0u: goto label_3622e0;
        case 0x3622e4u: goto label_3622e4;
        case 0x3622e8u: goto label_3622e8;
        case 0x3622ecu: goto label_3622ec;
        case 0x3622f0u: goto label_3622f0;
        case 0x3622f4u: goto label_3622f4;
        case 0x3622f8u: goto label_3622f8;
        case 0x3622fcu: goto label_3622fc;
        case 0x362300u: goto label_362300;
        case 0x362304u: goto label_362304;
        case 0x362308u: goto label_362308;
        case 0x36230cu: goto label_36230c;
        case 0x362310u: goto label_362310;
        case 0x362314u: goto label_362314;
        case 0x362318u: goto label_362318;
        case 0x36231cu: goto label_36231c;
        case 0x362320u: goto label_362320;
        case 0x362324u: goto label_362324;
        case 0x362328u: goto label_362328;
        case 0x36232cu: goto label_36232c;
        case 0x362330u: goto label_362330;
        case 0x362334u: goto label_362334;
        case 0x362338u: goto label_362338;
        case 0x36233cu: goto label_36233c;
        case 0x362340u: goto label_362340;
        case 0x362344u: goto label_362344;
        case 0x362348u: goto label_362348;
        case 0x36234cu: goto label_36234c;
        case 0x362350u: goto label_362350;
        case 0x362354u: goto label_362354;
        case 0x362358u: goto label_362358;
        case 0x36235cu: goto label_36235c;
        default: break;
    }

    ctx->pc = 0x362120u;

label_362120:
    // 0x362120: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x362120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_362124:
    // 0x362124: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x362124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_362128:
    // 0x362128: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x362128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36212c:
    // 0x36212c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x36212cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362130:
    // 0x362130: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x362130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_362134:
    // 0x362134: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x362134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362138:
    // 0x362138: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x362138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36213c:
    // 0x36213c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36213cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362140:
    // 0x362140: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x362140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_362144:
    // 0x362144: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x362144u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362148:
    // 0x362148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36214c:
    // 0x36214c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_362150:
    // 0x362150: 0x8e54002c  lw          $s4, 0x2C($s2)
    ctx->pc = 0x362150u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_362154:
    // 0x362154: 0x0  nop
    ctx->pc = 0x362154u;
    // NOP
label_362158:
    // 0x362158: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x362158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36215c:
    // 0x36215c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_362160:
    if (ctx->pc == 0x362160u) {
        ctx->pc = 0x362160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36215Cu;
        // 0x362160: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362164u;
        goto label_362164;
    }
    ctx->pc = 0x36215Cu;
    {
        const bool branch_taken_0x36215c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x362160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36215Cu;
        // 0x362160: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36215c) {
            ctx->pc = 0x36219Cu;
            goto label_36219c;
        }
    }
    ctx->pc = 0x362164u;
label_362164:
    // 0x362164: 0xc116efa  jal         func_45BBE8
label_362168:
    if (ctx->pc == 0x362168u) {
        ctx->pc = 0x362168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362164u;
        // 0x362168: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36216Cu;
        goto label_36216c;
    }
    ctx->pc = 0x362164u;
    SET_GPR_U32(ctx, 31, 0x36216Cu);
    ctx->pc = 0x362168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362164u;
    // 0x362168: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x362164u, 0x36216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36216Cu;
label_36216c:
    // 0x36216c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36216cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362170:
    // 0x362170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x362170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_362174:
    // 0x362174: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x362174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_362178:
    // 0x362178: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x362178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36217c:
    // 0x36217c: 0x40f809  jalr        $v0
label_362180:
    if (ctx->pc == 0x362180u) {
        ctx->pc = 0x362180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36217Cu;
        // 0x362180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362184u;
        goto label_362184;
    }
    ctx->pc = 0x36217Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362184u);
        ctx->pc = 0x362180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36217Cu;
        // 0x362180: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36217Cu, 0x362184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362184u;
label_362184:
    // 0x362184: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x362184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362188:
    // 0x362188: 0xc1eb932  jal         func_7AE4C8
label_36218c:
    if (ctx->pc == 0x36218Cu) {
        ctx->pc = 0x36218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362188u;
        // 0x36218c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362190u;
        goto label_362190;
    }
    ctx->pc = 0x362188u;
    SET_GPR_U32(ctx, 31, 0x362190u);
    ctx->pc = 0x36218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362188u;
    // 0x36218c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x362188u, 0x362190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362190u;
label_362190:
    // 0x362190: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_362194:
    if (ctx->pc == 0x362194u) {
        ctx->pc = 0x362194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362190u;
        // 0x362194: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362198u;
        goto label_362198;
    }
    ctx->pc = 0x362190u;
    {
        const bool branch_taken_0x362190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x362194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362190u;
        // 0x362194: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362190) {
            ctx->pc = 0x362158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_362158;
        }
    }
    ctx->pc = 0x362198u;
label_362198:
    // 0x362198: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x362198u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36219c:
    // 0x36219c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36219cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3621a0:
    // 0x3621a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3621a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3621a4:
    // 0x3621a4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3621a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3621a8:
    // 0x3621a8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3621a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3621ac:
    // 0x3621ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3621acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3621b0:
    // 0x3621b0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3621b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3621b4:
    // 0x3621b4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3621b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3621b8:
    // 0x3621b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3621b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3621bc:
    // 0x3621bc: 0x3e00008  jr          $ra
label_3621c0:
    if (ctx->pc == 0x3621C0u) {
        ctx->pc = 0x3621C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3621BCu;
        // 0x3621c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3621C4u;
        goto label_3621c4;
    }
    ctx->pc = 0x3621BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3621C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3621BCu;
        // 0x3621c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3621BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3621C4u;
label_3621c4:
    // 0x3621c4: 0x0  nop
    ctx->pc = 0x3621c4u;
    // NOP
label_3621c8:
    // 0x3621c8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3621c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3621cc:
    // 0x3621cc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3621ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3621d0:
    // 0x3621d0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3621d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3621d4:
    // 0x3621d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3621d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3621d8:
    // 0x3621d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3621d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3621dc:
    // 0x3621dc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3621dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3621e0:
    // 0x3621e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3621e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3621e4:
    // 0x3621e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3621e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_3621e8:
    // 0x3621e8: 0xc115ad6  jal         func_456B58
label_3621ec:
    if (ctx->pc == 0x3621ECu) {
        ctx->pc = 0x3621ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3621E8u;
        // 0x3621ec: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3621F0u;
        goto label_3621f0;
    }
    ctx->pc = 0x3621E8u;
    SET_GPR_U32(ctx, 31, 0x3621F0u);
    ctx->pc = 0x3621ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3621E8u;
    // 0x3621ec: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3621E8u, 0x3621F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3621F0u;
label_3621f0:
    // 0x3621f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3621f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3621f4:
    // 0x3621f4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3621f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3621f8:
    // 0x3621f8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3621f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3621fc:
    // 0x3621fc: 0xa0f809  jalr        $a1
label_362200:
    if (ctx->pc == 0x362200u) {
        ctx->pc = 0x362200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3621FCu;
        // 0x362200: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362204u;
        goto label_362204;
    }
    ctx->pc = 0x3621FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x362204u);
        ctx->pc = 0x362200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3621FCu;
        // 0x362200: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3621FCu, 0x362204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362204u;
label_362204:
    // 0x362204: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x362204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362208:
    // 0x362208: 0x10a0004c  beqz        $a1, . + 4 + (0x4C << 2)
label_36220c:
    if (ctx->pc == 0x36220Cu) {
        ctx->pc = 0x36220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362208u;
        // 0x36220c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362210u;
        goto label_362210;
    }
    ctx->pc = 0x362208u;
    {
        const bool branch_taken_0x362208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x36220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362208u;
        // 0x36220c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362208) {
            ctx->pc = 0x36233Cu;
            goto label_36233c;
        }
    }
    ctx->pc = 0x362210u;
label_362210:
    // 0x362210: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x362210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_362214:
    // 0x362214: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x362214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_362218:
    // 0x362218: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x362218u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_36221c:
    // 0x36221c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x36221cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_362220:
    // 0x362220: 0x40f809  jalr        $v0
label_362224:
    if (ctx->pc == 0x362224u) {
        ctx->pc = 0x362224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362220u;
        // 0x362224: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362228u;
        goto label_362228;
    }
    ctx->pc = 0x362220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362228u);
        ctx->pc = 0x362224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362220u;
        // 0x362224: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362220u, 0x362228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362228u;
label_362228:
    // 0x362228: 0xc117240  jal         func_45C900
label_36222c:
    if (ctx->pc == 0x36222Cu) {
        ctx->pc = 0x36222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362228u;
        // 0x36222c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362230u;
        goto label_362230;
    }
    ctx->pc = 0x362228u;
    SET_GPR_U32(ctx, 31, 0x362230u);
    ctx->pc = 0x36222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362228u;
    // 0x36222c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C900u, 0x362228u, 0x362230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362230u;
label_362230:
    // 0x362230: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x362230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_362234:
    // 0x362234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x362234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362238:
    // 0x362238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36223c:
    // 0x36223c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x36223cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_362240:
    // 0x362240: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x362240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_362244:
    // 0x362244: 0xe0f809  jalr        $a3
label_362248:
    if (ctx->pc == 0x362248u) {
        ctx->pc = 0x362248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362244u;
        // 0x362248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36224Cu;
        goto label_36224c;
    }
    ctx->pc = 0x362244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x36224Cu);
        ctx->pc = 0x362248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362244u;
        // 0x362248: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362244u, 0x36224Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36224Cu;
label_36224c:
    // 0x36224c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36224cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362250:
    // 0x362250: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x362250u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_362254:
    // 0x362254: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x362254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_362258:
    // 0x362258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36225c:
    // 0x36225c: 0x2445ebe8  addiu       $a1, $v0, -0x1418
    ctx->pc = 0x36225cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962152));
label_362260:
    // 0x362260: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x362260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_362264:
    // 0x362264: 0x0  nop
    ctx->pc = 0x362264u;
    // NOP
label_362268:
    // 0x362268: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x362268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36226c:
    // 0x36226c: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x36226cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_362270:
    // 0x362270: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_362274:
    if (ctx->pc == 0x362274u) {
        ctx->pc = 0x362274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362270u;
        // 0x362274: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362278u;
        goto label_362278;
    }
    ctx->pc = 0x362270u;
    {
        const bool branch_taken_0x362270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362270) {
            ctx->pc = 0x362274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362270u;
            // 0x362274: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362284u;
            goto label_362284;
        }
    }
    ctx->pc = 0x362278u;
label_362278:
    // 0x362278: 0x5468000c  bnel        $v1, $t0, . + 4 + (0xC << 2)
label_36227c:
    if (ctx->pc == 0x36227Cu) {
        ctx->pc = 0x36227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362278u;
        // 0x36227c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362280u;
        goto label_362280;
    }
    ctx->pc = 0x362278u;
    {
        const bool branch_taken_0x362278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x362278) {
            ctx->pc = 0x36227Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362278u;
            // 0x36227c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3622ACu;
            goto label_3622ac;
        }
    }
    ctx->pc = 0x362280u;
label_362280:
    // 0x362280: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x362280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_362284:
    // 0x362284: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x362284u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_362288:
    // 0x362288: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x362288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36228c:
    // 0x36228c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_362290:
    if (ctx->pc == 0x362290u) {
        ctx->pc = 0x362290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36228Cu;
        // 0x362290: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362294u;
        goto label_362294;
    }
    ctx->pc = 0x36228Cu;
    {
        const bool branch_taken_0x36228c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x362290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36228Cu;
        // 0x362290: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36228c) {
            ctx->pc = 0x3622A8u;
            goto label_3622a8;
        }
    }
    ctx->pc = 0x362294u;
label_362294:
    // 0x362294: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_362298:
    if (ctx->pc == 0x362298u) {
        ctx->pc = 0x362298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362294u;
        // 0x362298: 0x71102a  slt         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36229Cu;
        goto label_36229c;
    }
    ctx->pc = 0x362294u;
    {
        const bool branch_taken_0x362294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x362298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362294u;
        // 0x362298: 0x71102a  slt         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x362294) {
            ctx->pc = 0x3622A4u;
            goto label_3622a4;
        }
    }
    ctx->pc = 0x36229Cu;
label_36229c:
    // 0x36229c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3622a0:
    if (ctx->pc == 0x3622A0u) {
        ctx->pc = 0x3622A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36229Cu;
        // 0x3622a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622A4u;
        goto label_3622a4;
    }
    ctx->pc = 0x36229Cu;
    {
        const bool branch_taken_0x36229c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36229c) {
            ctx->pc = 0x3622A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36229Cu;
            // 0x3622a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3622ACu;
            goto label_3622ac;
        }
    }
    ctx->pc = 0x3622A4u;
label_3622a4:
    // 0x3622a4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x3622a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3622a8:
    // 0x3622a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3622a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3622ac:
    // 0x3622ac: 0x2cc20014  sltiu       $v0, $a2, 0x14
    ctx->pc = 0x3622acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_3622b0:
    // 0x3622b0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_3622b4:
    if (ctx->pc == 0x3622B4u) {
        ctx->pc = 0x3622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622B0u;
        // 0x3622b4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622B8u;
        goto label_3622b8;
    }
    ctx->pc = 0x3622B0u;
    {
        const bool branch_taken_0x3622b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3622B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622B0u;
        // 0x3622b4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3622b0) {
            ctx->pc = 0x362268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_362268;
        }
    }
    ctx->pc = 0x3622B8u;
label_3622b8:
    // 0x3622b8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3622b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3622bc:
    // 0x3622bc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3622bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3622c0:
    // 0x3622c0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3622c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3622c4:
    // 0x3622c4: 0x40f809  jalr        $v0
label_3622c8:
    if (ctx->pc == 0x3622C8u) {
        ctx->pc = 0x3622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622C4u;
        // 0x3622c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622CCu;
        goto label_3622cc;
    }
    ctx->pc = 0x3622C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3622CCu);
        ctx->pc = 0x3622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622C4u;
        // 0x3622c8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3622C4u, 0x3622CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3622CCu;
label_3622cc:
    // 0x3622cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3622ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3622d0:
    // 0x3622d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3622d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3622d4:
    // 0x3622d4: 0x12030007  beq         $s0, $v1, . + 4 + (0x7 << 2)
label_3622d8:
    if (ctx->pc == 0x3622D8u) {
        ctx->pc = 0x3622D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622D4u;
        // 0x3622d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622DCu;
        goto label_3622dc;
    }
    ctx->pc = 0x3622D4u;
    {
        const bool branch_taken_0x3622d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x3622D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622D4u;
        // 0x3622d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3622d4) {
            ctx->pc = 0x3622F4u;
            goto label_3622f4;
        }
    }
    ctx->pc = 0x3622DCu;
label_3622dc:
    // 0x3622dc: 0x12230003  beq         $s1, $v1, . + 4 + (0x3 << 2)
label_3622e0:
    if (ctx->pc == 0x3622E0u) {
        ctx->pc = 0x3622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622DCu;
        // 0x3622e0: 0x211102a  slt         $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622E4u;
        goto label_3622e4;
    }
    ctx->pc = 0x3622DCu;
    {
        const bool branch_taken_0x3622dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x3622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622DCu;
        // 0x3622e0: 0x211102a  slt         $v0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3622dc) {
            ctx->pc = 0x3622ECu;
            goto label_3622ec;
        }
    }
    ctx->pc = 0x3622E4u;
label_3622e4:
    // 0x3622e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3622e8:
    if (ctx->pc == 0x3622E8u) {
        ctx->pc = 0x3622E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622E4u;
        // 0x3622e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622ECu;
        goto label_3622ec;
    }
    ctx->pc = 0x3622E4u;
    {
        const bool branch_taken_0x3622e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3622E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622E4u;
        // 0x3622e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3622e4) {
            ctx->pc = 0x3622F4u;
            goto label_3622f4;
        }
    }
    ctx->pc = 0x3622ECu;
label_3622ec:
    // 0x3622ec: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3622ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3622f0:
    // 0x3622f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3622f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3622f4:
    // 0x3622f4: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
label_3622f8:
    if (ctx->pc == 0x3622F8u) {
        ctx->pc = 0x3622F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3622F4u;
        // 0x3622f8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3622FCu;
        goto label_3622fc;
    }
    ctx->pc = 0x3622F4u;
    {
        const bool branch_taken_0x3622f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3622f4) {
            ctx->pc = 0x3622F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3622F4u;
            // 0x3622f8: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36231Cu;
            goto label_36231c;
        }
    }
    ctx->pc = 0x3622FCu;
label_3622fc:
    // 0x3622fc: 0xae9200cc  sw          $s2, 0xCC($s4)
    ctx->pc = 0x3622fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 204), GPR_U32(ctx, 18));
label_362300:
    // 0x362300: 0x8e8500a4  lw          $a1, 0xA4($s4)
    ctx->pc = 0x362300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 164)));
label_362304:
    // 0x362304: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x362304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_362308:
    // 0x362308: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x362308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_36230c:
    // 0x36230c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36230cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_362310:
    // 0x362310: 0x60f809  jalr        $v1
label_362314:
    if (ctx->pc == 0x362314u) {
        ctx->pc = 0x362314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362310u;
        // 0x362314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362318u;
        goto label_362318;
    }
    ctx->pc = 0x362310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362318u);
        ctx->pc = 0x362314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362310u;
        // 0x362314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362310u, 0x362318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362318u;
label_362318:
    // 0x362318: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x362318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36231c:
    // 0x36231c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36231cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_362320:
    // 0x362320: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x362320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362324:
    // 0x362324: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x362324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_362328:
    // 0x362328: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x362328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_36232c:
    // 0x36232c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x36232cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_362330:
    // 0x362330: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x362330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_362334:
    // 0x362334: 0x40f809  jalr        $v0
label_362338:
    if (ctx->pc == 0x362338u) {
        ctx->pc = 0x362338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362334u;
        // 0x362338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36233Cu;
        goto label_36233c;
    }
    ctx->pc = 0x362334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36233Cu);
        ctx->pc = 0x362338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362334u;
        // 0x362338: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362334u, 0x36233Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36233Cu;
label_36233c:
    // 0x36233c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x36233cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_362340:
    // 0x362340: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x362340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_362344:
    // 0x362344: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x362344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_362348:
    // 0x362348: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x362348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36234c:
    // 0x36234c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x36234cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_362350:
    // 0x362350: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x362350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_362354:
    // 0x362354: 0x3e00008  jr          $ra
label_362358:
    if (ctx->pc == 0x362358u) {
        ctx->pc = 0x362358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362354u;
        // 0x362358: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36235Cu;
        goto label_36235c;
    }
    ctx->pc = 0x362354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362354u;
        // 0x362358: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36235Cu;
label_36235c:
    // 0x36235c: 0x0  nop
    ctx->pc = 0x36235cu;
    // NOP
}
