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

// Function: sub_004A6108
// Address: 0x4a6108 - 0x4a6320
void sub_004A6108_0x4a6108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A6108_0x4a6108");
#endif

    switch (ctx->pc) {
        case 0x4a615cu: goto label_4a615c;
        case 0x4a6168u: goto label_4a6168;
        case 0x4a6184u: goto label_4a6184;
        case 0x4a622cu: goto label_4a622c;
        case 0x4a6238u: goto label_4a6238;
        case 0x4a6250u: goto label_4a6250;
        case 0x4a6274u: goto label_4a6274;
        case 0x4a62d4u: goto label_4a62d4;
        case 0x4a62f4u: goto label_4a62f4;
        default: break;
    }

    ctx->pc = 0x4a6108u;

    // 0x4a6108: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4a6108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4a610c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4a610cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6110: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4a6110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4a6114: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4a6114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4a6118: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4a6118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a611c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4a611cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4a6120: 0x2451014c  addiu       $s1, $v0, 0x14C
    ctx->pc = 0x4a6120u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 332));
    // 0x4a6124: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4a6124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4a6128: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4a6128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4a612c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4a612cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6130: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4a6130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4a6134: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4a6134u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6138: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4a6138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4a613c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a613cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6140: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4a6140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4a6144: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4a6144u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a6148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a614c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4a614cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a6150: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x4a6150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a6154: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A6154u;
    SET_GPR_U32(ctx, 31, 0x4A615Cu);
    ctx->pc = 0x4A6158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6154u;
    // 0x4a6158: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A6154u, 0x4A615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A615Cu;
label_4a615c:
    // 0x4a615c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a615cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6160: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A6160u;
    {
        const bool branch_taken_0x4a6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6160u;
        // 0x4a6164: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6160) {
            ctx->pc = 0x4A616Cu;
            goto label_4a616c;
        }
    }
    ctx->pc = 0x4A6168u;
label_4a6168:
    // 0x4a6168: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4a6168u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4a616c:
    // 0x4a616c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x4a616cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a6170: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4a6170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a6174: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A6174u;
    {
        const bool branch_taken_0x4a6174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6174u;
        // 0x4a6178: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6174) {
            ctx->pc = 0x4A61A4u;
            goto label_4a61a4;
        }
    }
    ctx->pc = 0x4A617Cu;
    // 0x4a617c: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A617Cu;
    SET_GPR_U32(ctx, 31, 0x4A6184u);
    ctx->pc = 0x4A6180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A617Cu;
    // 0x4a6180: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A617Cu, 0x4A6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6184u;
label_4a6184:
    // 0x4a6184: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a6184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6188: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4a6188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4a618c: 0x5456fff6  bnel        $v0, $s6, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A618Cu;
    {
        const bool branch_taken_0x4a618c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x4a618c) {
            ctx->pc = 0x4A6190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A618Cu;
            // 0x4a6190: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6168;
        }
    }
    ctx->pc = 0x4A6194u;
    // 0x4a6194: 0x8e350000  lw          $s5, 0x0($s1)
    ctx->pc = 0x4a6194u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a6198: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A6198u;
    {
        const bool branch_taken_0x4a6198 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6198u;
        // 0x4a619c: 0xa2970000  sb          $s7, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6198) {
            ctx->pc = 0x4A61A4u;
            goto label_4a61a4;
        }
    }
    ctx->pc = 0x4A61A0u;
    // 0x4a61a0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x4a61a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_4a61a4:
    // 0x4a61a4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4a61a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a61a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4a61a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a61ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4a61acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a61b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4a61b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a61b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4a61b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a61b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4a61b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a61bc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4a61bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a61c0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4a61c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a61c4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4a61c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a61c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a61c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a61cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A61CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A61D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A61CCu;
        // 0x4a61d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A61CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A61D4u;
    // 0x4a61d4: 0x0  nop
    ctx->pc = 0x4a61d4u;
    // NOP
    // 0x4a61d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a61d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a61dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a61dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a61e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a61e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a61e4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4a61e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a61e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a61e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a61ec: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4a61ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a61f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a61f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a61f4: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4a61f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4a61f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a61f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a61fc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4a61fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6200: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a6200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a6204: 0x1520003b  bnez        $t1, . + 4 + (0x3B << 2)
    ctx->pc = 0x4A6204u;
    {
        const bool branch_taken_0x4a6204 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A6208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6204u;
        // 0x4a6208: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6204) {
            ctx->pc = 0x4A62F4u;
            goto label_4a62f4;
        }
    }
    ctx->pc = 0x4A620Cu;
    // 0x4a620c: 0x922403fd  lbu         $a0, 0x3FD($s1)
    ctx->pc = 0x4a620cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4a6210: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4a6210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4a6214: 0x922203fc  lbu         $v0, 0x3FC($s1)
    ctx->pc = 0x4a6214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4a6218: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x4a6218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x4a621c: 0x922503ff  lbu         $a1, 0x3FF($s1)
    ctx->pc = 0x4a621cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1023)));
    // 0x4a6220: 0x923003fe  lbu         $s0, 0x3FE($s1)
    ctx->pc = 0x4a6220u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1022)));
    // 0x4a6224: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A6224u;
    SET_GPR_U32(ctx, 31, 0x4A622Cu);
    ctx->pc = 0x4A6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6224u;
    // 0x4a6228: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A6224u, 0x4A622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A622Cu;
label_4a622c:
    // 0x4a622c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a622cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6230: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A6230u;
    SET_GPR_U32(ctx, 31, 0x4A6238u);
    ctx->pc = 0x4A6234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6230u;
    // 0x4a6234: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A6230u, 0x4A6238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6238u;
label_4a6238:
    // 0x4a6238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a6238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a623c: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x4a623cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a6240: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x4a6240u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x4a6244: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x4a6244u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4a6248: 0xc1e9f10  jal         func_7A7C40
    ctx->pc = 0x4A6248u;
    SET_GPR_U32(ctx, 31, 0x4A6250u);
    ctx->pc = 0x4A624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6248u;
    // 0x4a624c: 0x34844000  ori         $a0, $a0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7C40u, 0x4A6248u, 0x4A6250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6250u;
label_4a6250:
    // 0x4a6250: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a6250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a6254: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a6254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a6258: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4a6258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a625c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4a625cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a6260: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4a6260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6264: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x4a6264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6268: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a6268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a626c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4A626Cu;
    SET_GPR_U32(ctx, 31, 0x4A6274u);
    ctx->pc = 0x4A6270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A626Cu;
    // 0x4a6270: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4A626Cu, 0x4A6274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6274u;
label_4a6274:
    // 0x4a6274: 0xa242000a  sb          $v0, 0xA($s2)
    ctx->pc = 0x4a6274u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a6278: 0x92020013  lbu         $v0, 0x13($s0)
    ctx->pc = 0x4a6278u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x4a627c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A627Cu;
    {
        const bool branch_taken_0x4a627c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A627Cu;
        // 0x4a6280: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a627c) {
            ctx->pc = 0x4A629Cu;
            goto label_4a629c;
        }
    }
    ctx->pc = 0x4A6284u;
    // 0x4a6284: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x4a6284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4a6288: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4a6288u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a628c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x4a628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4a6290: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x4a6290u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x4a6294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A6294u;
    {
        const bool branch_taken_0x4a6294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6294u;
        // 0x4a6298: 0x34630020  ori         $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6294) {
            ctx->pc = 0x4A62B0u;
            goto label_4a62b0;
        }
    }
    ctx->pc = 0x4A629Cu;
label_4a629c:
    // 0x4a629c: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x4a629cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4a62a0: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4a62a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a62a4: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x4a62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x4a62a8: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x4a62a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x4a62ac: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x4a62acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_4a62b0:
    // 0x4a62b0: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x4a62b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a62b4: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x4a62b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x4a62b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A62B8u;
    {
        const bool branch_taken_0x4a62b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A62B8u;
        // 0x4a62bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a62b8) {
            ctx->pc = 0x4A62DCu;
            goto label_4a62dc;
        }
    }
    ctx->pc = 0x4A62C0u;
    // 0x4a62c0: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x4a62c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4a62c4: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x4a62c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a62c8: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4a62c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a62cc: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4A62CCu;
    SET_GPR_U32(ctx, 31, 0x4A62D4u);
    ctx->pc = 0x4A62D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A62CCu;
    // 0x4a62d0: 0x732021  addu        $a0, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4A62CCu, 0x4A62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A62D4u;
label_4a62d4:
    // 0x4a62d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A62D4u;
    {
        const bool branch_taken_0x4a62d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A62D4u;
        // 0x4a62d8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a62d4) {
            ctx->pc = 0x4A62F8u;
            goto label_4a62f8;
        }
    }
    ctx->pc = 0x4A62DCu;
label_4a62dc:
    // 0x4a62dc: 0x9242000a  lbu         $v0, 0xA($s2)
    ctx->pc = 0x4a62dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x4a62e0: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x4a62e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4a62e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a62e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a62e8: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x4a62e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a62ec: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x4A62ECu;
    SET_GPR_U32(ctx, 31, 0x4A62F4u);
    ctx->pc = 0x4A62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A62ECu;
    // 0x4a62f0: 0x732021  addu        $a0, $v1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x4A62ECu, 0x4A62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A62F4u;
label_4a62f4:
    // 0x4a62f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a62f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4a62f8:
    // 0x4a62f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a62f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a62fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a62fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a6300: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a6300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a6304: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a6304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6308: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a6308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a630c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a630cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6314: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6314u;
        // 0x4a6318: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A631Cu;
    // 0x4a631c: 0x0  nop
    ctx->pc = 0x4a631cu;
    // NOP
}
