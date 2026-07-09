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

// Function: FUN_003380a8
// Address: 0x3380a8 - 0x3383d8
void FUN_003380a8_0x3380a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003380a8_0x3380a8");
#endif

    switch (ctx->pc) {
        case 0x338110u: goto label_338110;
        case 0x338138u: goto label_338138;
        case 0x338144u: goto label_338144;
        case 0x33814cu: goto label_33814c;
        case 0x338168u: goto label_338168;
        case 0x3381e0u: goto label_3381e0;
        case 0x338200u: goto label_338200;
        case 0x33822cu: goto label_33822c;
        case 0x338264u: goto label_338264;
        case 0x338290u: goto label_338290;
        case 0x3382b0u: goto label_3382b0;
        case 0x3382c4u: goto label_3382c4;
        case 0x338314u: goto label_338314;
        case 0x338334u: goto label_338334;
        case 0x338348u: goto label_338348;
        case 0x338358u: goto label_338358;
        case 0x338368u: goto label_338368;
        case 0x338378u: goto label_338378;
        case 0x33838cu: goto label_33838c;
        case 0x3383bcu: goto label_3383bc;
        default: break;
    }

    ctx->pc = 0x3380a8u;

    // 0x3380a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3380a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3380ac: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x3380acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3380b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3380b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3380b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3380b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3380b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3380b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3380bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3380bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3380c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3380c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3380c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3380c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3380c8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3380c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3380cc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3380CCu;
    {
        const bool branch_taken_0x3380cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3380D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380CCu;
        // 0x3380d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380cc) {
            ctx->pc = 0x338104u;
            goto label_338104;
        }
    }
    ctx->pc = 0x3380D4u;
    // 0x3380d4: 0x2862001c  slti        $v0, $v1, 0x1C
    ctx->pc = 0x3380d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x3380d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3380D8u;
    {
        const bool branch_taken_0x3380d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380D8u;
        // 0x3380dc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380d8) {
            ctx->pc = 0x3380F0u;
            goto label_3380f0;
        }
    }
    ctx->pc = 0x3380E0u;
    // 0x3380e0: 0x1062009b  beq         $v1, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x3380E0u;
    {
        const bool branch_taken_0x3380e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3380E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380E0u;
        // 0x3380e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380e0) {
            ctx->pc = 0x338350u;
            goto label_338350;
        }
    }
    ctx->pc = 0x3380E8u;
    // 0x3380e8: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x3380E8u;
    {
        const bool branch_taken_0x3380e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3380ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380E8u;
        // 0x3380ec: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380e8) {
            ctx->pc = 0x3383C4u;
            goto label_3383c4;
        }
    }
    ctx->pc = 0x3380F0u;
label_3380f0:
    // 0x3380f0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x3380f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3380f4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3380F4u;
    {
        const bool branch_taken_0x3380f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380F4u;
        // 0x3380f8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380f4) {
            ctx->pc = 0x338118u;
            goto label_338118;
        }
    }
    ctx->pc = 0x3380FCu;
    // 0x3380fc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x3380FCu;
    {
        const bool branch_taken_0x3380fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3380FCu;
        // 0x338100: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3380fc) {
            ctx->pc = 0x3383C4u;
            goto label_3383c4;
        }
    }
    ctx->pc = 0x338104u;
label_338104:
    // 0x338104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x338104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338108: 0xc0ce152  jal         func_338548
    ctx->pc = 0x338108u;
    SET_GPR_U32(ctx, 31, 0x338110u);
    ctx->pc = 0x33810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338108u;
    // 0x33810c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338548u, 0x338108u, 0x338110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338110u;
label_338110:
    // 0x338110: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x338110u;
    {
        const bool branch_taken_0x338110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338110u;
        // 0x338114: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338110) {
            ctx->pc = 0x3383C0u;
            goto label_3383c0;
        }
    }
    ctx->pc = 0x338118u;
label_338118:
    // 0x338118: 0x8e2301f4  lw          $v1, 0x1F4($s1)
    ctx->pc = 0x338118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 500)));
    // 0x33811c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338120: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x338120u;
    {
        const bool branch_taken_0x338120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x338124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338120u;
        // 0x338124: 0x26220100  addiu       $v0, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338120) {
            ctx->pc = 0x33820Cu;
            goto label_33820c;
        }
    }
    ctx->pc = 0x338128u;
    // 0x338128: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x338128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33812c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33812cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338130: 0xc0ccde8  jal         func_3337A0
    ctx->pc = 0x338130u;
    SET_GPR_U32(ctx, 31, 0x338138u);
    ctx->pc = 0x338134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338130u;
    // 0x338134: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3337A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3337A0u, 0x338130u, 0x338138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338138u;
label_338138:
    // 0x338138: 0x8e450040  lw          $a1, 0x40($s2)
    ctx->pc = 0x338138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x33813c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x33813Cu;
    SET_GPR_U32(ctx, 31, 0x338144u);
    ctx->pc = 0x338140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33813Cu;
    // 0x338140: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x33813Cu, 0x338144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338144u;
label_338144:
    // 0x338144: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x338144u;
    SET_GPR_U32(ctx, 31, 0x33814Cu);
    ctx->pc = 0x338148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338144u;
    // 0x338148: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x338144u, 0x33814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33814Cu;
label_33814c:
    // 0x33814c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x33814Cu;
    {
        const bool branch_taken_0x33814c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33814Cu;
        // 0x338150: 0x5d1021  addu        $v0, $v0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33814c) {
            ctx->pc = 0x338190u;
            goto label_338190;
        }
    }
    ctx->pc = 0x338154u;
    // 0x338154: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x338154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x338158: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x338158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x33815c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x33815cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338160: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x338160u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x338164: 0x0  nop
    ctx->pc = 0x338164u;
    // NOP
label_338168:
    // 0x338168: 0x50660004  beql        $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x338168u;
    {
        const bool branch_taken_0x338168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x338168) {
            ctx->pc = 0x33816Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338168u;
            // 0x33816c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33817Cu;
            goto label_33817c;
        }
    }
    ctx->pc = 0x338170u;
    // 0x338170: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x338170u;
    {
        const bool branch_taken_0x338170 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x338170) {
            ctx->pc = 0x338180u;
            goto label_338180;
        }
    }
    ctx->pc = 0x338178u;
    // 0x338178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x338178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33817c:
    // 0x33817c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x33817cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_338180:
    // 0x338180: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x338180u;
    {
        const bool branch_taken_0x338180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x338184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338180u;
        // 0x338184: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338180) {
            ctx->pc = 0x338190u;
            goto label_338190;
        }
    }
    ctx->pc = 0x338188u;
    // 0x338188: 0x5444fff7  bnel        $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x338188u;
    {
        const bool branch_taken_0x338188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x338188) {
            ctx->pc = 0x33818Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338188u;
            // 0x33818c: 0x80430000  lb          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x338168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_338168;
        }
    }
    ctx->pc = 0x338190u;
label_338190:
    // 0x338190: 0x8e230124  lw          $v1, 0x124($s1)
    ctx->pc = 0x338190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
    // 0x338194: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x338194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x338198: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x338198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    // 0x33819c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x33819Cu;
    {
        const bool branch_taken_0x33819c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33819c) {
            ctx->pc = 0x3381A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33819Cu;
            // 0x3381a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3381A4u;
            goto label_3381a4;
        }
    }
    ctx->pc = 0x3381A4u;
label_3381a4:
    // 0x3381a4: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x3381a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x3381a8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3381a8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3381ac: 0x1012  mflo        $v0
    ctx->pc = 0x3381acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3381b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3381b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3381b4: 0xae220108  sw          $v0, 0x108($s1)
    ctx->pc = 0x3381b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
    // 0x3381b8: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x3381b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x3381bc: 0xae200104  sw          $zero, 0x104($s1)
    ctx->pc = 0x3381bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0));
    // 0x3381c0: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x3381c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
    // 0x3381c4: 0x6a42004f  ldl         $v0, 0x4F($s2)
    ctx->pc = 0x3381c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3381c8: 0x6e420048  ldr         $v0, 0x48($s2)
    ctx->pc = 0x3381c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3381cc: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x3381ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3381d0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x3381d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3381d4: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x3381d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3381d8: 0xc0cd662  jal         func_335988
    ctx->pc = 0x3381D8u;
    SET_GPR_U32(ctx, 31, 0x3381E0u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x3381D8u, 0x3381E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3381E0u;
label_3381e0:
    // 0x3381e0: 0xae220110  sw          $v0, 0x110($s1)
    ctx->pc = 0x3381e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 2));
    // 0x3381e4: 0x6a420057  ldl         $v0, 0x57($s2)
    ctx->pc = 0x3381e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3381e8: 0x6e420050  ldr         $v0, 0x50($s2)
    ctx->pc = 0x3381e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3381ec: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x3381ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3381f0: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x3381f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3381f4: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x3381f4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3381f8: 0xc0cd662  jal         func_335988
    ctx->pc = 0x3381F8u;
    SET_GPR_U32(ctx, 31, 0x338200u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x3381F8u, 0x338200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338200u;
label_338200:
    // 0x338200: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x338200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x338204: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x338204u;
    {
        const bool branch_taken_0x338204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338204u;
        // 0x338208: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338204) {
            ctx->pc = 0x33833Cu;
            goto label_33833c;
        }
    }
    ctx->pc = 0x33820Cu;
label_33820c:
    // 0x33820c: 0x5460002b  bnel        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x33820Cu;
    {
        const bool branch_taken_0x33820c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33820c) {
            ctx->pc = 0x338210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33820Cu;
            // 0x338210: 0x26300100  addiu       $s0, $s1, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3382BCu;
            goto label_3382bc;
        }
    }
    ctx->pc = 0x338214u;
    // 0x338214: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x338214u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x338218: 0x26220100  addiu       $v0, $s1, 0x100
    ctx->pc = 0x338218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x33821c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33821cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338220: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x338220u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338224: 0xc0ccde8  jal         func_3337A0
    ctx->pc = 0x338224u;
    SET_GPR_U32(ctx, 31, 0x33822Cu);
    ctx->pc = 0x338228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338224u;
    // 0x338228: 0x2610ffe4  addiu       $s0, $s0, -0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3337A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3337A0u, 0x338224u, 0x33822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33822Cu;
label_33822c:
    // 0x33822c: 0x8e430040  lw          $v1, 0x40($s2)
    ctx->pc = 0x33822cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x338230: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x338230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x338234: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x338234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x338238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x338238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33823c: 0x2463000d  addiu       $v1, $v1, 0xD
    ctx->pc = 0x33823cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13));
    // 0x338240: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x338240u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x338244: 0xae230100  sw          $v1, 0x100($s1)
    ctx->pc = 0x338244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 3));
    // 0x338248: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x338248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x33824c: 0xae24010c  sw          $a0, 0x10C($s1)
    ctx->pc = 0x33824cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 4));
    // 0x338250: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x338250u;
    {
        const bool branch_taken_0x338250 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x338254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338250u;
        // 0x338254: 0xae220108  sw          $v0, 0x108($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338250) {
            ctx->pc = 0x33826Cu;
            goto label_33826c;
        }
    }
    ctx->pc = 0x338258u;
    // 0x338258: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x338258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x33825c: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x33825Cu;
    SET_GPR_U32(ctx, 31, 0x338264u);
    ctx->pc = 0x338260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33825Cu;
    // 0x338260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x33825Cu, 0x338264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338264u;
label_338264:
    // 0x338264: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x338264u;
    {
        const bool branch_taken_0x338264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338264u;
        // 0x338268: 0xae220104  sw          $v0, 0x104($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338264) {
            ctx->pc = 0x338274u;
            goto label_338274;
        }
    }
    ctx->pc = 0x33826Cu;
label_33826c:
    // 0x33826c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x33826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x338270: 0xae220104  sw          $v0, 0x104($s1)
    ctx->pc = 0x338270u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 2));
label_338274:
    // 0x338274: 0x6a42004f  ldl         $v0, 0x4F($s2)
    ctx->pc = 0x338274u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x338278: 0x6e420048  ldr         $v0, 0x48($s2)
    ctx->pc = 0x338278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33827c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x33827cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338280: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x338280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338284: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x338284u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338288: 0xc0cd662  jal         func_335988
    ctx->pc = 0x338288u;
    SET_GPR_U32(ctx, 31, 0x338290u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x338288u, 0x338290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338290u;
label_338290:
    // 0x338290: 0xae220110  sw          $v0, 0x110($s1)
    ctx->pc = 0x338290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 2));
    // 0x338294: 0x6a420057  ldl         $v0, 0x57($s2)
    ctx->pc = 0x338294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x338298: 0x6e420050  ldr         $v0, 0x50($s2)
    ctx->pc = 0x338298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33829c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x33829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3382a0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x3382a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3382a4: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x3382a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3382a8: 0xc0cd662  jal         func_335988
    ctx->pc = 0x3382A8u;
    SET_GPR_U32(ctx, 31, 0x3382B0u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x3382A8u, 0x3382B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382B0u;
label_3382b0:
    // 0x3382b0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3382b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3382b4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3382B4u;
    {
        const bool branch_taken_0x3382b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3382B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3382B4u;
        // 0x3382b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3382b4) {
            ctx->pc = 0x33833Cu;
            goto label_33833c;
        }
    }
    ctx->pc = 0x3382BCu;
label_3382bc:
    // 0x3382bc: 0xc0ccde8  jal         func_3337A0
    ctx->pc = 0x3382BCu;
    SET_GPR_U32(ctx, 31, 0x3382C4u);
    ctx->pc = 0x3382C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3382BCu;
    // 0x3382c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3337A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3337A0u, 0x3382BCu, 0x3382C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3382C4u;
label_3382c4:
    // 0x3382c4: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x3382c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x3382c8: 0x8e230124  lw          $v1, 0x124($s1)
    ctx->pc = 0x3382c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
    // 0x3382cc: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3382ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    // 0x3382d0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3382D0u;
    {
        const bool branch_taken_0x3382d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3382d0) {
            ctx->pc = 0x3382D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3382D0u;
            // 0x3382d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3382D8u;
            goto label_3382d8;
        }
    }
    ctx->pc = 0x3382D8u;
label_3382d8:
    // 0x3382d8: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x3382d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x3382dc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3382dcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3382e0: 0x1012  mflo        $v0
    ctx->pc = 0x3382e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3382e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3382e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3382e8: 0xae220108  sw          $v0, 0x108($s1)
    ctx->pc = 0x3382e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
    // 0x3382ec: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x3382ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x3382f0: 0xae200104  sw          $zero, 0x104($s1)
    ctx->pc = 0x3382f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 260), GPR_U32(ctx, 0));
    // 0x3382f4: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x3382f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
    // 0x3382f8: 0x6a42004f  ldl         $v0, 0x4F($s2)
    ctx->pc = 0x3382f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3382fc: 0x6e420048  ldr         $v0, 0x48($s2)
    ctx->pc = 0x3382fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x338300: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x338300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338304: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x338304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338308: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x338308u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33830c: 0xc0cd662  jal         func_335988
    ctx->pc = 0x33830Cu;
    SET_GPR_U32(ctx, 31, 0x338314u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x33830Cu, 0x338314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338314u;
label_338314:
    // 0x338314: 0xae220110  sw          $v0, 0x110($s1)
    ctx->pc = 0x338314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 2));
    // 0x338318: 0x6a420057  ldl         $v0, 0x57($s2)
    ctx->pc = 0x338318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x33831c: 0x6e420050  ldr         $v0, 0x50($s2)
    ctx->pc = 0x33831cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x338320: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x338320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338324: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x338324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x338328: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x338328u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33832c: 0xc0cd662  jal         func_335988
    ctx->pc = 0x33832Cu;
    SET_GPR_U32(ctx, 31, 0x338334u);
    ctx->pc = 0x335988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335988u, 0x33832Cu, 0x338334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338334u;
label_338334:
    // 0x338334: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x338334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x338338: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x338338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33833c:
    // 0x33833c: 0xae200118  sw          $zero, 0x118($s1)
    ctx->pc = 0x33833cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 280), GPR_U32(ctx, 0));
    // 0x338340: 0xc0cd228  jal         func_3348A0
    ctx->pc = 0x338340u;
    SET_GPR_U32(ctx, 31, 0x338348u);
    ctx->pc = 0x338344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338340u;
    // 0x338344: 0xae220114  sw          $v0, 0x114($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3348A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3348A0u, 0x338340u, 0x338348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338348u;
label_338348:
    // 0x338348: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x338348u;
    {
        const bool branch_taken_0x338348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338348u;
        // 0x33834c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338348) {
            ctx->pc = 0x3383C0u;
            goto label_3383c0;
        }
    }
    ctx->pc = 0x338350u;
label_338350:
    // 0x338350: 0xc0ccf76  jal         func_333DD8
    ctx->pc = 0x338350u;
    SET_GPR_U32(ctx, 31, 0x338358u);
    ctx->pc = 0x338354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338350u;
    // 0x338354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333DD8u, 0x338350u, 0x338358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338358u;
label_338358:
    // 0x338358: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x338358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x33835c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338360: 0xc0ccf88  jal         func_333E20
    ctx->pc = 0x338360u;
    SET_GPR_U32(ctx, 31, 0x338368u);
    ctx->pc = 0x338364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338360u;
    // 0x338364: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E20u, 0x338360u, 0x338368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338368u;
label_338368:
    // 0x338368: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x338368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x33836c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33836cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338370: 0xc0ccfa2  jal         func_333E88
    ctx->pc = 0x338370u;
    SET_GPR_U32(ctx, 31, 0x338378u);
    ctx->pc = 0x338374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338370u;
    // 0x338374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333E88u, 0x338370u, 0x338378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338378u;
label_338378:
    // 0x338378: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x338378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x33837c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33837cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338380: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x338380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x338384: 0xc0cd338  jal         func_334CE0
    ctx->pc = 0x338384u;
    SET_GPR_U32(ctx, 31, 0x33838Cu);
    ctx->pc = 0x338388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338384u;
    // 0x338388: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334CE0u, 0x338384u, 0x33838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33838Cu;
label_33838c:
    // 0x33838c: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x33838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x338390: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x338390u;
    {
        const bool branch_taken_0x338390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x338390) {
            ctx->pc = 0x338394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x338390u;
            // 0x338394: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3383C0u;
            goto label_3383c0;
        }
    }
    ctx->pc = 0x338398u;
    // 0x338398: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x338398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x33839c: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x33839cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x3383a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3383a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3383a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3383A4u;
    {
        const bool branch_taken_0x3383a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3383A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3383A4u;
        // 0x3383a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3383a4) {
            ctx->pc = 0x3383B4u;
            goto label_3383b4;
        }
    }
    ctx->pc = 0x3383ACu;
    // 0x3383ac: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3383ACu;
    {
        const bool branch_taken_0x3383ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3383B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3383ACu;
        // 0x3383b0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3383ac) {
            ctx->pc = 0x3383C0u;
            goto label_3383c0;
        }
    }
    ctx->pc = 0x3383B4u;
label_3383b4:
    // 0x3383b4: 0xc0ce1e6  jal         func_338798
    ctx->pc = 0x3383B4u;
    SET_GPR_U32(ctx, 31, 0x3383BCu);
    ctx->pc = 0x3383B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3383B4u;
    // 0x3383b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338798u, 0x3383B4u, 0x3383BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3383BCu;
label_3383bc:
    // 0x3383bc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3383bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3383c0:
    // 0x3383c0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3383c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3383c4:
    // 0x3383c4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3383c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3383c8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3383c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3383cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3383ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3383d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3383D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3383D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3383D0u;
        // 0x3383d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3383D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3383D8u;
}
