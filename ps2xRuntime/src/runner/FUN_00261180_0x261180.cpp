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

// Function: FUN_00261180
// Address: 0x261180 - 0x261930
void FUN_00261180_0x261180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00261180_0x261180");
#endif

    switch (ctx->pc) {
        case 0x261248u: goto label_261248;
        case 0x261344u: goto label_261344;
        case 0x26135cu: goto label_26135c;
        case 0x261474u: goto label_261474;
        case 0x2614a0u: goto label_2614a0;
        case 0x2614d8u: goto label_2614d8;
        case 0x2614f8u: goto label_2614f8;
        case 0x261500u: goto label_261500;
        case 0x261508u: goto label_261508;
        case 0x261558u: goto label_261558;
        case 0x26159cu: goto label_26159c;
        case 0x2615b8u: goto label_2615b8;
        case 0x2615d8u: goto label_2615d8;
        case 0x2615f0u: goto label_2615f0;
        case 0x261604u: goto label_261604;
        case 0x261658u: goto label_261658;
        case 0x2616b4u: goto label_2616b4;
        case 0x2616d8u: goto label_2616d8;
        case 0x261710u: goto label_261710;
        case 0x261744u: goto label_261744;
        case 0x261754u: goto label_261754;
        case 0x2617b0u: goto label_2617b0;
        case 0x2617d0u: goto label_2617d0;
        case 0x261810u: goto label_261810;
        case 0x261868u: goto label_261868;
        case 0x26189cu: goto label_26189c;
        case 0x2618b0u: goto label_2618b0;
        case 0x2618c4u: goto label_2618c4;
        case 0x2618e8u: goto label_2618e8;
        case 0x2618f8u: goto label_2618f8;
        case 0x26190cu: goto label_26190c;
        default: break;
    }

    ctx->pc = 0x261180u;

    // 0x261180: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x261180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x261184: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x261184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x261188: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x261188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x26118c: 0x9062c388  lbu         $v0, -0x3C78($v1)
    ctx->pc = 0x26118cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C388u));
    // 0x261190: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x261190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261194: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x261194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x261198: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x261198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x26119c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26119cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2611a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2611a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2611a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2611a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2611a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2611a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2611ac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2611acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2611b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2611b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2611b4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2611b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2611b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2611b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2611bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2611bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2611c0: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x2611c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2611c4: 0x9062c388  lbu         $v0, -0x3C78($v1)
    ctx->pc = 0x2611c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C388u));
    // 0x2611c8: 0x10a4000e  beq         $a1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2611C8u;
    {
        const bool branch_taken_0x2611c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x2611CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611C8u;
        // 0x2611cc: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611c8) {
            ctx->pc = 0x261204u;
            goto label_261204;
        }
    }
    ctx->pc = 0x2611D0u;
    // 0x2611d0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2611d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2611d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2611D4u;
    {
        const bool branch_taken_0x2611d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2611d4) {
            ctx->pc = 0x2611D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2611D4u;
            // 0x2611d8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2611ECu;
            goto label_2611ec;
        }
    }
    ctx->pc = 0x2611DCu;
    // 0x2611dc: 0x10a0010e  beqz        $a1, . + 4 + (0x10E << 2)
    ctx->pc = 0x2611DCu;
    {
        const bool branch_taken_0x2611dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611DCu;
        // 0x2611e0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611dc) {
            ctx->pc = 0x261618u;
            goto label_261618;
        }
    }
    ctx->pc = 0x2611E4u;
    // 0x2611e4: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x2611E4u;
    {
        const bool branch_taken_0x2611e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2611E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611E4u;
        // 0x2611e8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611e4) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x2611ECu;
label_2611ec:
    // 0x2611ec: 0x10a3014d  beq         $a1, $v1, . + 4 + (0x14D << 2)
    ctx->pc = 0x2611ECu;
    {
        const bool branch_taken_0x2611ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2611F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611ECu;
        // 0x2611f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611ec) {
            ctx->pc = 0x261724u;
            goto label_261724;
        }
    }
    ctx->pc = 0x2611F4u;
    // 0x2611f4: 0x10a20188  beq         $a1, $v0, . + 4 + (0x188 << 2)
    ctx->pc = 0x2611F4u;
    {
        const bool branch_taken_0x2611f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2611f4) {
            ctx->pc = 0x261818u;
            goto label_261818;
        }
    }
    ctx->pc = 0x2611FCu;
    // 0x2611fc: 0x100001c4  b           . + 4 + (0x1C4 << 2)
    ctx->pc = 0x2611FCu;
    {
        const bool branch_taken_0x2611fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2611FCu;
        // 0x261200: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2611fc) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x261204u;
label_261204:
    // 0x261204: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x261204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x261208: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x261208u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26120c: 0x24429808  addiu       $v0, $v0, -0x67F8
    ctx->pc = 0x26120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940680));
    // 0x261210: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x261210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x261214: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x261214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x261218: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x261218u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26121c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26121cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x261220: 0x120301ba  beq         $s0, $v1, . + 4 + (0x1BA << 2)
    ctx->pc = 0x261220u;
    {
        const bool branch_taken_0x261220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x261224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261220u;
        // 0x261224: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261220) {
            ctx->pc = 0x26190Cu;
            goto label_26190c;
        }
    }
    ctx->pc = 0x261228u;
    // 0x261228: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26122c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26122cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261230: 0x24a588c0  addiu       $a1, $a1, -0x7740
    ctx->pc = 0x261230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936768));
    // 0x261234: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x261234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x261238: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x261238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26123c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x26123cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x261240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261240u;
    SET_GPR_U32(ctx, 31, 0x261248u);
    ctx->pc = 0x261244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261240u;
    // 0x261244: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261240u, 0x261248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261248u;
label_261248:
    // 0x261248: 0x3c025052  lui         $v0, 0x5052
    ctx->pc = 0x261248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20562 << 16));
    // 0x26124c: 0x34425950  ori         $v0, $v0, 0x5950
    ctx->pc = 0x26124cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22864);
    // 0x261250: 0x120200db  beq         $s0, $v0, . + 4 + (0xDB << 2)
    ctx->pc = 0x261250u;
    {
        const bool branch_taken_0x261250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261250u;
        // 0x261254: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261250) {
            ctx->pc = 0x2615C0u;
            goto label_2615c0;
        }
    }
    ctx->pc = 0x261258u;
    // 0x261258: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x261258u;
    {
        const bool branch_taken_0x261258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261258u;
        // 0x26125c: 0x3c025447  lui         $v0, 0x5447 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21575 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261258) {
            ctx->pc = 0x2612A8u;
            goto label_2612a8;
        }
    }
    ctx->pc = 0x261260u;
    // 0x261260: 0x3c024c4f  lui         $v0, 0x4C4F
    ctx->pc = 0x261260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19535 << 16));
    // 0x261264: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x261264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x261268: 0x120200ce  beq         $s0, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x261268u;
    {
        const bool branch_taken_0x261268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261268u;
        // 0x26126c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261268) {
            ctx->pc = 0x2615A4u;
            goto label_2615a4;
        }
    }
    ctx->pc = 0x261270u;
    // 0x261270: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x261270u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x261274: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261274u;
    {
        const bool branch_taken_0x261274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261274u;
        // 0x261278: 0x3c024f52  lui         $v0, 0x4F52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20306 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261274) {
            ctx->pc = 0x261294u;
            goto label_261294;
        }
    }
    ctx->pc = 0x26127Cu;
    // 0x26127c: 0x3c024954  lui         $v0, 0x4954
    ctx->pc = 0x26127cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18772 << 16));
    // 0x261280: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x261280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x261284: 0x12020037  beq         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x261284u;
    {
        const bool branch_taken_0x261284 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261284u;
        // 0x261288: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261284) {
            ctx->pc = 0x261364u;
            goto label_261364;
        }
    }
    ctx->pc = 0x26128Cu;
    // 0x26128c: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x26128Cu;
    {
        const bool branch_taken_0x26128c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26128Cu;
        // 0x261290: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26128c) {
            ctx->pc = 0x2615F8u;
            goto label_2615f8;
        }
    }
    ctx->pc = 0x261294u;
label_261294:
    // 0x261294: 0x34424450  ori         $v0, $v0, 0x4450
    ctx->pc = 0x261294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17488);
    // 0x261298: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x261298u;
    {
        const bool branch_taken_0x261298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261298u;
        // 0x26129c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261298) {
            ctx->pc = 0x2612ECu;
            goto label_2612ec;
        }
    }
    ctx->pc = 0x2612A0u;
    // 0x2612a0: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x2612A0u;
    {
        const bool branch_taken_0x2612a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612A0u;
        // 0x2612a4: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612a0) {
            ctx->pc = 0x2615F8u;
            goto label_2615f8;
        }
    }
    ctx->pc = 0x2612A8u;
label_2612a8:
    // 0x2612a8: 0x34425750  ori         $v0, $v0, 0x5750
    ctx->pc = 0x2612a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22352);
    // 0x2612ac: 0x520200b4  beql        $s0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2612ACu;
    {
        const bool branch_taken_0x2612ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2612ac) {
            ctx->pc = 0x2612B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2612ACu;
            // 0x2612b0: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261580u;
            goto label_261580;
        }
    }
    ctx->pc = 0x2612B4u;
    // 0x2612b4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2612b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2612b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2612B8u;
    {
        const bool branch_taken_0x2612b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2612BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612B8u;
        // 0x2612bc: 0x3c025457  lui         $v0, 0x5457 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21591 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612b8) {
            ctx->pc = 0x2612D8u;
            goto label_2612d8;
        }
    }
    ctx->pc = 0x2612C0u;
    // 0x2612c0: 0x3c025447  lui         $v0, 0x5447
    ctx->pc = 0x2612c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21575 << 16));
    // 0x2612c4: 0x34424850  ori         $v0, $v0, 0x4850
    ctx->pc = 0x2612c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18512);
    // 0x2612c8: 0x12020077  beq         $s0, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x2612C8u;
    {
        const bool branch_taken_0x2612c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2612CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612C8u;
        // 0x2612cc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612c8) {
            ctx->pc = 0x2614A8u;
            goto label_2614a8;
        }
    }
    ctx->pc = 0x2612D0u;
    // 0x2612d0: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x2612D0u;
    {
        const bool branch_taken_0x2612d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612D0u;
        // 0x2612d4: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612d0) {
            ctx->pc = 0x2615F8u;
            goto label_2615f8;
        }
    }
    ctx->pc = 0x2612D8u;
label_2612d8:
    // 0x2612d8: 0x34425950  ori         $v0, $v0, 0x5950
    ctx->pc = 0x2612d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22864);
    // 0x2612dc: 0x12020080  beq         $s0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x2612DCu;
    {
        const bool branch_taken_0x2612dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2612E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612DCu;
        // 0x2612e0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612dc) {
            ctx->pc = 0x2614E0u;
            goto label_2614e0;
        }
    }
    ctx->pc = 0x2612E4u;
    // 0x2612e4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x2612E4u;
    {
        const bool branch_taken_0x2612e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2612E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2612E4u;
        // 0x2612e8: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2612e4) {
            ctx->pc = 0x2615F8u;
            goto label_2615f8;
        }
    }
    ctx->pc = 0x2612ECu;
label_2612ec:
    // 0x2612ec: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2612ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2612f0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2612F0u;
    {
        const bool branch_taken_0x2612f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2612f0) {
            ctx->pc = 0x2612F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2612F0u;
            // 0x2612f4: 0x28420008  slti        $v0, $v0, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x261328u;
            goto label_261328;
        }
    }
    ctx->pc = 0x2612F8u;
    // 0x2612f8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2612f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2612fc: 0x24468908  addiu       $a2, $v0, -0x76F8
    ctx->pc = 0x2612fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936840));
    // 0x261300: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x261300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x261304: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x261304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x261308: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x261308u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x158910u));
    // 0x26130c: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x26130cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x158911u));
    // 0x261310: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x261310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261314: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x261314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261318: 0xa2440008  sb          $a0, 0x8($s2)
    ctx->pc = 0x261318u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x26131c: 0xa2450009  sb          $a1, 0x9($s2)
    ctx->pc = 0x26131cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x261320: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x261320u;
    {
        const bool branch_taken_0x261320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261320u;
        // 0x261324: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261320) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261328u;
label_261328:
    // 0x261328: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x261328u;
    {
        const bool branch_taken_0x261328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261328u;
        // 0x26132c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261328) {
            ctx->pc = 0x261560u;
            goto label_261560;
        }
    }
    ctx->pc = 0x261330u;
    // 0x261330: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x261330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261334: 0x24a58918  addiu       $a1, $a1, -0x76E8
    ctx->pc = 0x261334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936856));
    // 0x261338: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26133c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26133Cu;
    SET_GPR_U32(ctx, 31, 0x261344u);
    ctx->pc = 0x261340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26133Cu;
    // 0x261340: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26133Cu, 0x261344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261344u;
label_261344:
    // 0x261344: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261348: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x261348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26134c: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x26134cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x261350: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261354: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261354u;
    SET_GPR_U32(ctx, 31, 0x26135Cu);
    ctx->pc = 0x261358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261354u;
    // 0x261358: 0x24a58950  addiu       $a1, $a1, -0x76B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261354u, 0x26135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26135Cu;
label_26135c:
    // 0x26135c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x26135Cu;
    {
        const bool branch_taken_0x26135c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26135Cu;
        // 0x261360: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26135c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261364u;
label_261364:
    // 0x261364: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x261364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x261368: 0x241003f1  addiu       $s0, $zero, 0x3F1
    ctx->pc = 0x261368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x26136c: 0x54f0000d  bnel        $a3, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x26136Cu;
    {
        const bool branch_taken_0x26136c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        if (branch_taken_0x26136c) {
            ctx->pc = 0x261370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26136Cu;
            // 0x261370: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2613A4u;
            goto label_2613a4;
        }
    }
    ctx->pc = 0x261374u;
    // 0x261374: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x261374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x261378: 0x24468968  addiu       $a2, $v0, -0x7698
    ctx->pc = 0x261378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936936));
    // 0x26137c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x26137cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x261380: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x261380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x261384: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x261384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x261388: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x261388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x26138c: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x26138cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261390: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x261390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261394: 0xaa44000b  swl         $a0, 0xB($s2)
    ctx->pc = 0x261394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261398: 0xba440008  swr         $a0, 0x8($s2)
    ctx->pc = 0x261398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26139c: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x26139Cu;
    {
        const bool branch_taken_0x26139c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2613A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26139Cu;
        // 0x2613a0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26139c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2613A4u;
label_2613a4:
    // 0x2613a4: 0x54e2000d  bnel        $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2613A4u;
    {
        const bool branch_taken_0x2613a4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2613a4) {
            ctx->pc = 0x2613A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2613A4u;
            // 0x2613a8: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2613DCu;
            goto label_2613dc;
        }
    }
    ctx->pc = 0x2613ACu;
    // 0x2613ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2613acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2613b0: 0x24468978  addiu       $a2, $v0, -0x7688
    ctx->pc = 0x2613b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936952));
    // 0x2613b4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2613b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2613b8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2613b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2613bc: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x2613bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x158980u));
    // 0x2613c0: 0x80c50009  lb          $a1, 0x9($a2)
    ctx->pc = 0x2613c0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x158981u));
    // 0x2613c4: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x2613c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2613c8: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x2613c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2613cc: 0xa2440008  sb          $a0, 0x8($s2)
    ctx->pc = 0x2613ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x2613d0: 0xa2450009  sb          $a1, 0x9($s2)
    ctx->pc = 0x2613d0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x2613d4: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2613D4u;
    {
        const bool branch_taken_0x2613d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613D4u;
        // 0x2613d8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613d4) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2613DCu;
label_2613dc:
    // 0x2613dc: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2613DCu;
    {
        const bool branch_taken_0x2613dc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2613dc) {
            ctx->pc = 0x2613E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2613DCu;
            // 0x2613e0: 0x240203fd  addiu       $v0, $zero, 0x3FD (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1021));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261424u;
            goto label_261424;
        }
    }
    ctx->pc = 0x2613E4u;
    // 0x2613e4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2613e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2613e8: 0x24468988  addiu       $a2, $v0, -0x7678
    ctx->pc = 0x2613e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936968));
    // 0x2613ec: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2613ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2613f0: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2613f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2613f4: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x2613f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2613f8: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x2613f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2613fc: 0x80c5000c  lb          $a1, 0xC($a2)
    ctx->pc = 0x2613fcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x158994u));
    // 0x261400: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x261400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261404: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x261404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261408: 0xaa44000b  swl         $a0, 0xB($s2)
    ctx->pc = 0x261408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26140c: 0xba440008  swr         $a0, 0x8($s2)
    ctx->pc = 0x26140cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261410: 0xa245000c  sb          $a1, 0xC($s2)
    ctx->pc = 0x261410u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x261414: 0x80c3000d  lb          $v1, 0xD($a2)
    ctx->pc = 0x261414u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x158995u));
    // 0x261418: 0xa243000d  sb          $v1, 0xD($s2)
    ctx->pc = 0x261418u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26141c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x26141Cu;
    {
        const bool branch_taken_0x26141c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26141Cu;
        // 0x261420: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26141c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261424u;
label_261424:
    // 0x261424: 0x54e2000d  bnel        $a3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x261424u;
    {
        const bool branch_taken_0x261424 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x261424) {
            ctx->pc = 0x261428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261424u;
            // 0x261428: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26145Cu;
            goto label_26145c;
        }
    }
    ctx->pc = 0x26142Cu;
    // 0x26142c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26142cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x261430: 0x24468998  addiu       $a2, $v0, -0x7668
    ctx->pc = 0x261430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936984));
    // 0x261434: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x261434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x261438: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x261438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26143c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x26143cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x261440: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x261440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x261444: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x261444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261448: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x261448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26144c: 0xb244000f  sdl         $a0, 0xF($s2)
    ctx->pc = 0x26144cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261450: 0xb6440008  sdr         $a0, 0x8($s2)
    ctx->pc = 0x261450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x261454: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x261454u;
    {
        const bool branch_taken_0x261454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261454u;
        // 0x261458: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261454) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x26145Cu;
label_26145c:
    // 0x26145c: 0x10e20040  beq         $a3, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x26145Cu;
    {
        const bool branch_taken_0x26145c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x261460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26145Cu;
        // 0x261460: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26145c) {
            ctx->pc = 0x261560u;
            goto label_261560;
        }
    }
    ctx->pc = 0x261464u;
    // 0x261464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261468: 0x24a589a8  addiu       $a1, $a1, -0x7658
    ctx->pc = 0x261468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937000));
    // 0x26146c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26146Cu;
    SET_GPR_U32(ctx, 31, 0x261474u);
    ctx->pc = 0x261470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26146Cu;
    // 0x261470: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26146Cu, 0x261474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261474u;
label_261474:
    // 0x261474: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x261474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261478: 0x54700005  bnel        $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261478u;
    {
        const bool branch_taken_0x261478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x261478) {
            ctx->pc = 0x26147Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261478u;
            // 0x26147c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261490u;
            goto label_261490;
        }
    }
    ctx->pc = 0x261480u;
    // 0x261480: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261488: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x261488u;
    {
        const bool branch_taken_0x261488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261488u;
        // 0x26148c: 0x24a589e0  addiu       $a1, $a1, -0x7620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261488) {
            ctx->pc = 0x261498u;
            goto label_261498;
        }
    }
    ctx->pc = 0x261490u;
label_261490:
    // 0x261490: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261494: 0x24a589f0  addiu       $a1, $a1, -0x7610
    ctx->pc = 0x261494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937072));
label_261498:
    // 0x261498: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261498u;
    SET_GPR_U32(ctx, 31, 0x2614A0u);
    ctx->pc = 0x26149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261498u;
    // 0x26149c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261498u, 0x2614A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614A0u;
label_2614a0:
    // 0x2614a0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2614A0u;
    {
        const bool branch_taken_0x2614a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2614A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614A0u;
        // 0x2614a4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614a0) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2614A8u;
label_2614a8:
    // 0x2614a8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2614a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2614ac: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2614acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2614b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2614B0u;
    {
        const bool branch_taken_0x2614b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2614b0) {
            ctx->pc = 0x2614B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2614B0u;
            // 0x2614b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2614B8u;
            goto label_2614b8;
        }
    }
    ctx->pc = 0x2614B8u;
label_2614b8:
    // 0x2614b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2614b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2614bc: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2614bcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2614c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2614c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2614c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2614c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2614c8: 0x3012  mflo        $a2
    ctx->pc = 0x2614c8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2614cc: 0x3810  mfhi        $a3
    ctx->pc = 0x2614ccu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2614d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2614D0u;
    SET_GPR_U32(ctx, 31, 0x2614D8u);
    ctx->pc = 0x2614D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614D0u;
    // 0x2614d4: 0x24a58a00  addiu       $a1, $a1, -0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2614D0u, 0x2614D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614D8u;
label_2614d8:
    // 0x2614d8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2614D8u;
    {
        const bool branch_taken_0x2614d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2614DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614D8u;
        // 0x2614dc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614d8) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2614E0u;
label_2614e0:
    // 0x2614e0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2614e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2614e4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2614e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2614e8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2614E8u;
    {
        const bool branch_taken_0x2614e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2614ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614E8u;
        // 0x2614ec: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614e8) {
            ctx->pc = 0x261564u;
            goto label_261564;
        }
    }
    ctx->pc = 0x2614F0u;
    // 0x2614f0: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2614F0u;
    SET_GPR_U32(ctx, 31, 0x2614F8u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2614F0u, 0x2614F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614F8u;
label_2614f8:
    // 0x2614f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2614F8u;
    SET_GPR_U32(ctx, 31, 0x261500u);
    ctx->pc = 0x2614FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614F8u;
    // 0x2614fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2614F8u, 0x261500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261500u;
label_261500:
    // 0x261500: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x261500u;
    SET_GPR_U32(ctx, 31, 0x261508u);
    ctx->pc = 0x261504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261500u;
    // 0x261504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x261500u, 0x261508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261508u;
label_261508:
    // 0x261508: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x261508u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26150c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26150cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261510: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x261510u;
    {
        const bool branch_taken_0x261510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261510u;
        // 0x261514: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261510) {
            ctx->pc = 0x261534u;
            goto label_261534;
        }
    }
    ctx->pc = 0x261518u;
    // 0x261518: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x261518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26151c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26151Cu;
    {
        const bool branch_taken_0x26151c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26151Cu;
        // 0x261520: 0x2462fff3  addiu       $v0, $v1, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26151c) {
            ctx->pc = 0x261534u;
            goto label_261534;
        }
    }
    ctx->pc = 0x261524u;
    // 0x261524: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x261524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x261528: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261528u;
    {
        const bool branch_taken_0x261528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261528u;
        // 0x26152c: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261528) {
            ctx->pc = 0x261540u;
            goto label_261540;
        }
    }
    ctx->pc = 0x261530u;
    // 0x261530: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x261530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
label_261534:
    // 0x261534: 0x2c42000e  sltiu       $v0, $v0, 0xE
    ctx->pc = 0x261534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x261538: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x261538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x26153c: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x26153cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_261540:
    // 0x261540: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x261540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x261544: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261548: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18
    ctx->pc = 0x261548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    // 0x26154c: 0x24c6f829  addiu       $a2, $a2, -0x7D7
    ctx->pc = 0x26154cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965289));
    // 0x261550: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261550u;
    SET_GPR_U32(ctx, 31, 0x261558u);
    ctx->pc = 0x261554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261550u;
    // 0x261554: 0x2263023  subu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261550u, 0x261558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261558u;
label_261558:
    // 0x261558: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x261558u;
    {
        const bool branch_taken_0x261558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261558u;
        // 0x26155c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261558) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261560u;
label_261560:
    // 0x261560: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x261560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_261564:
    // 0x261564: 0x2446c418  addiu       $a2, $v0, -0x3BE8
    ctx->pc = 0x261564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951960));
    // 0x261568: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x261568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x26156c: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x26156cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x261570: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x261570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261574: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x261574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261578: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x261578u;
    {
        const bool branch_taken_0x261578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261578u;
        // 0x26157c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261578) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x261580u;
label_261580:
    // 0x261580: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x261580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x261584: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261588: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18
    ctx->pc = 0x261588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    // 0x26158c: 0x244200a0  addiu       $v0, $v0, 0xA0
    ctx->pc = 0x26158cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x261590: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x261590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261594: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261594u;
    SET_GPR_U32(ctx, 31, 0x26159Cu);
    ctx->pc = 0x261598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261594u;
    // 0x261598: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261594u, 0x26159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26159Cu;
label_26159c:
    // 0x26159c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x26159Cu;
    {
        const bool branch_taken_0x26159c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26159Cu;
        // 0x2615a0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26159c) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2615A4u;
label_2615a4:
    // 0x2615a4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2615a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2615a8: 0x24a58a10  addiu       $a1, $a1, -0x75F0
    ctx->pc = 0x2615a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937104));
    // 0x2615ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2615acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2615B0u;
    SET_GPR_U32(ctx, 31, 0x2615B8u);
    ctx->pc = 0x2615B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615B0u;
    // 0x2615b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2615B0u, 0x2615B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615B8u;
label_2615b8:
    // 0x2615b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2615B8u;
    {
        const bool branch_taken_0x2615b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615B8u;
        // 0x2615bc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615b8) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2615C0u;
label_2615c0:
    // 0x2615c0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2615c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2615c4: 0x18c00006  blez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2615C4u;
    {
        const bool branch_taken_0x2615c4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2615C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615C4u;
        // 0x2615c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615c4) {
            ctx->pc = 0x2615E0u;
            goto label_2615e0;
        }
    }
    ctx->pc = 0x2615CCu;
    // 0x2615cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2615ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2615D0u;
    SET_GPR_U32(ctx, 31, 0x2615D8u);
    ctx->pc = 0x2615D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615D0u;
    // 0x2615d4: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2615D0u, 0x2615D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615D8u;
label_2615d8:
    // 0x2615d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2615D8u;
    {
        const bool branch_taken_0x2615d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615D8u;
        // 0x2615dc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615d8) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2615E0u;
label_2615e0:
    // 0x2615e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2615e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2615e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2615e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2615E8u;
    SET_GPR_U32(ctx, 31, 0x2615F0u);
    ctx->pc = 0x2615ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615E8u;
    // 0x2615ec: 0x24a5c438  addiu       $a1, $a1, -0x3BC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2615E8u, 0x2615F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2615F0u;
label_2615f0:
    // 0x2615f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2615F0u;
    {
        const bool branch_taken_0x2615f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2615F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2615F0u;
        // 0x2615f4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2615f0) {
            ctx->pc = 0x261608u;
            goto label_261608;
        }
    }
    ctx->pc = 0x2615F8u;
label_2615f8:
    // 0x2615f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2615f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2615fc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2615FCu;
    SET_GPR_U32(ctx, 31, 0x261604u);
    ctx->pc = 0x261600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2615FCu;
    // 0x261600: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2615FCu, 0x261604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261604u;
label_261604:
    // 0x261604: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x261604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_261608:
    // 0x261608: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x261608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26160c: 0x244252f8  addiu       $v0, $v0, 0x52F8
    ctx->pc = 0x26160cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21240));
    // 0x261610: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x261610u;
    {
        const bool branch_taken_0x261610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261610u;
        // 0x261614: 0x2a21021  addu        $v0, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261610) {
            ctx->pc = 0x261808u;
            goto label_261808;
        }
    }
    ctx->pc = 0x261618u;
label_261618:
    // 0x261618: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x261618u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26161c: 0x24429828  addiu       $v0, $v0, -0x67D8
    ctx->pc = 0x26161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940712));
    // 0x261620: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x261620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x261624: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x261624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x261628: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x261628u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26162c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26162cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x261630: 0x120300b6  beq         $s0, $v1, . + 4 + (0xB6 << 2)
    ctx->pc = 0x261630u;
    {
        const bool branch_taken_0x261630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x261634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261630u;
        // 0x261634: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261630) {
            ctx->pc = 0x26190Cu;
            goto label_26190c;
        }
    }
    ctx->pc = 0x261638u;
    // 0x261638: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26163c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x26163cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261640: 0x24a58a48  addiu       $a1, $a1, -0x75B8
    ctx->pc = 0x261640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937160));
    // 0x261644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261648: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x261648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x26164c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26164cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261650u;
    SET_GPR_U32(ctx, 31, 0x261658u);
    ctx->pc = 0x261654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261650u;
    // 0x261654: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261650u, 0x261658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261658u;
label_261658:
    // 0x261658: 0x3c024153  lui         $v0, 0x4153
    ctx->pc = 0x261658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16723 << 16));
    // 0x26165c: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x26165cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x261660: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x261660u;
    {
        const bool branch_taken_0x261660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261660u;
        // 0x261664: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261660) {
            ctx->pc = 0x2616A8u;
            goto label_2616a8;
        }
    }
    ctx->pc = 0x261668u;
    // 0x261668: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x261668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x26166c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26166Cu;
    {
        const bool branch_taken_0x26166c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x261670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26166Cu;
        // 0x261670: 0x3c024e4f  lui         $v0, 0x4E4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26166c) {
            ctx->pc = 0x26168Cu;
            goto label_26168c;
        }
    }
    ctx->pc = 0x261674u;
    // 0x261674: 0x3c024153  lui         $v0, 0x4153
    ctx->pc = 0x261674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16723 << 16));
    // 0x261678: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x261678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x26167c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x26167Cu;
    {
        const bool branch_taken_0x26167c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26167Cu;
        // 0x261680: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26167c) {
            ctx->pc = 0x2616A8u;
            goto label_2616a8;
        }
    }
    ctx->pc = 0x261684u;
    // 0x261684: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x261684u;
    {
        const bool branch_taken_0x261684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261684u;
        // 0x261688: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261684) {
            ctx->pc = 0x261704u;
            goto label_261704;
        }
    }
    ctx->pc = 0x26168Cu;
label_26168c:
    // 0x26168c: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x26168cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x261690: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x261690u;
    {
        const bool branch_taken_0x261690 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x261694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261690u;
        // 0x261694: 0x3c024f42  lui         $v0, 0x4F42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20290 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261690) {
            ctx->pc = 0x2616BCu;
            goto label_2616bc;
        }
    }
    ctx->pc = 0x261698u;
    // 0x261698: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x261698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x26169c: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x26169Cu;
    {
        const bool branch_taken_0x26169c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2616A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26169Cu;
        // 0x2616a0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26169c) {
            ctx->pc = 0x261700u;
            goto label_261700;
        }
    }
    ctx->pc = 0x2616A4u;
    // 0x2616a4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x2616a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_2616a8:
    // 0x2616a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2616a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2616ac: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2616ACu;
    SET_GPR_U32(ctx, 31, 0x2616B4u);
    ctx->pc = 0x2616B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616ACu;
    // 0x2616b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2616ACu, 0x2616B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616B4u;
label_2616b4:
    // 0x2616b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2616B4u;
    {
        const bool branch_taken_0x2616b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2616B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616B4u;
        // 0x2616b8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616b4) {
            ctx->pc = 0x261714u;
            goto label_261714;
        }
    }
    ctx->pc = 0x2616BCu;
label_2616bc:
    // 0x2616bc: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2616bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2616c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2616C0u;
    {
        const bool branch_taken_0x2616c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2616C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616C0u;
        // 0x2616c4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616c0) {
            ctx->pc = 0x2616E0u;
            goto label_2616e0;
        }
    }
    ctx->pc = 0x2616C8u;
    // 0x2616c8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2616c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2616cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2616ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2616d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2616D0u;
    SET_GPR_U32(ctx, 31, 0x2616D8u);
    ctx->pc = 0x2616D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2616D0u;
    // 0x2616d4: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2616D0u, 0x2616D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2616D8u;
label_2616d8:
    // 0x2616d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2616D8u;
    {
        const bool branch_taken_0x2616d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2616DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616D8u;
        // 0x2616dc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616d8) {
            ctx->pc = 0x261714u;
            goto label_261714;
        }
    }
    ctx->pc = 0x2616E0u;
label_2616e0:
    // 0x2616e0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2616e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2616e4: 0x2446c440  addiu       $a2, $v0, -0x3BC0
    ctx->pc = 0x2616e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952000));
    // 0x2616e8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2616e8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C440u));
    // 0x2616ec: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2616ecu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C441u));
    // 0x2616f0: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2616f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2616f4: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x2616f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2616f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2616F8u;
    {
        const bool branch_taken_0x2616f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2616FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2616F8u;
        // 0x2616fc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2616f8) {
            ctx->pc = 0x261714u;
            goto label_261714;
        }
    }
    ctx->pc = 0x261700u;
label_261700:
    // 0x261700: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x261700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_261704:
    // 0x261704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261708: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261708u;
    SET_GPR_U32(ctx, 31, 0x261710u);
    ctx->pc = 0x26170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261708u;
    // 0x26170c: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261708u, 0x261710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261710u;
label_261710:
    // 0x261710: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x261710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_261714:
    // 0x261714: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x261714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261718: 0x24425318  addiu       $v0, $v0, 0x5318
    ctx->pc = 0x261718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21272));
    // 0x26171c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x26171Cu;
    {
        const bool branch_taken_0x26171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26171Cu;
        // 0x261720: 0x2a21021  addu        $v0, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26171c) {
            ctx->pc = 0x261808u;
            goto label_261808;
        }
    }
    ctx->pc = 0x261724u;
label_261724:
    // 0x261724: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x261724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x261728: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x261728u;
    {
        const bool branch_taken_0x261728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261728u;
        // 0x26172c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261728) {
            ctx->pc = 0x26190Cu;
            goto label_26190c;
        }
    }
    ctx->pc = 0x261730u;
    // 0x261730: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261734: 0x24a58a90  addiu       $a1, $a1, -0x7570
    ctx->pc = 0x261734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937232));
    // 0x261738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26173c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26173Cu;
    SET_GPR_U32(ctx, 31, 0x261744u);
    ctx->pc = 0x261740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26173Cu;
    // 0x261740: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26173Cu, 0x261744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261744u;
label_261744:
    // 0x261744: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x261744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26174c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x26174Cu;
    SET_GPR_U32(ctx, 31, 0x261754u);
    ctx->pc = 0x261750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26174Cu;
    // 0x261750: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x26174Cu, 0x261754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261754u;
label_261754:
    // 0x261754: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x261754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x261758: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x261758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x26175c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x26175cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x261760: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x261760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x261764: 0x24639e20  addiu       $v1, $v1, -0x61E0
    ctx->pc = 0x261764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942240));
    // 0x261768: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x261768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x26176c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x26176cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x261770: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x261770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x261774: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x261774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x261778: 0x10650064  beq         $v1, $a1, . + 4 + (0x64 << 2)
    ctx->pc = 0x261778u;
    {
        const bool branch_taken_0x261778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x26177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261778u;
        // 0x26177c: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261778) {
            ctx->pc = 0x26190Cu;
            goto label_26190c;
        }
    }
    ctx->pc = 0x261780u;
    // 0x261780: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x261780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x261784: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x261784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
    // 0x261788: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x261788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26178c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26178cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x261790: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261794: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x261794u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x261798: 0x24a588c0  addiu       $a1, $a1, -0x7740
    ctx->pc = 0x261798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936768));
    // 0x26179c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x26179cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2617a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617a4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2617a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2617a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2617A8u;
    SET_GPR_U32(ctx, 31, 0x2617B0u);
    ctx->pc = 0x2617ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617A8u;
    // 0x2617ac: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2617A8u, 0x2617B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617B0u;
label_2617b0:
    // 0x2617b0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2617b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2617b4: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x2617b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x2617b8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2617B8u;
    {
        const bool branch_taken_0x2617b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2617BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2617B8u;
        // 0x2617bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2617b8) {
            ctx->pc = 0x2617D8u;
            goto label_2617d8;
        }
    }
    ctx->pc = 0x2617C0u;
    // 0x2617c0: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2617c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2617c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2617c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2617c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2617C8u;
    SET_GPR_U32(ctx, 31, 0x2617D0u);
    ctx->pc = 0x2617CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2617C8u;
    // 0x2617cc: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2617C8u, 0x2617D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2617D0u;
label_2617d0:
    // 0x2617d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2617D0u;
    {
        const bool branch_taken_0x2617d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2617D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2617D0u;
        // 0x2617d4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2617d0) {
            ctx->pc = 0x2617FCu;
            goto label_2617fc;
        }
    }
    ctx->pc = 0x2617D8u;
label_2617d8:
    // 0x2617d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2617d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2617dc: 0x2446c448  addiu       $a2, $v0, -0x3BB8
    ctx->pc = 0x2617dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
    // 0x2617e0: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2617e0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C448u));
    // 0x2617e4: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2617e4u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C449u));
    // 0x2617e8: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x2617e8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C44Au));
    // 0x2617ec: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2617ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2617f0: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x2617f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2617f4: 0xa2450002  sb          $a1, 0x2($s2)
    ctx->pc = 0x2617f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2617f8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2617f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_2617fc:
    // 0x2617fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2617fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261800: 0x24425358  addiu       $v0, $v0, 0x5358
    ctx->pc = 0x261800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21336));
    // 0x261804: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x261804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_261808:
    // 0x261808: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x261808u;
    SET_GPR_U32(ctx, 31, 0x261810u);
    ctx->pc = 0x26180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261808u;
    // 0x26180c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x261808u, 0x261810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261810u;
label_261810:
    // 0x261810: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x261810u;
    {
        const bool branch_taken_0x261810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261810u;
        // 0x261814: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261810) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x261818u;
label_261818:
    // 0x261818: 0x12040017  beq         $s0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x261818u;
    {
        const bool branch_taken_0x261818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x26181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261818u;
        // 0x26181c: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x261818) {
            ctx->pc = 0x261878u;
            goto label_261878;
        }
    }
    ctx->pc = 0x261820u;
    // 0x261820: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261820u;
    {
        const bool branch_taken_0x261820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261820) {
            ctx->pc = 0x261838u;
            goto label_261838;
        }
    }
    ctx->pc = 0x261828u;
    // 0x261828: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261828u;
    {
        const bool branch_taken_0x261828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261828u;
        // 0x26182c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261828) {
            ctx->pc = 0x261848u;
            goto label_261848;
        }
    }
    ctx->pc = 0x261830u;
    // 0x261830: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x261830u;
    {
        const bool branch_taken_0x261830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261830u;
        // 0x261834: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261830) {
            ctx->pc = 0x261914u;
            goto label_261914;
        }
    }
    ctx->pc = 0x261838u;
label_261838:
    // 0x261838: 0x12030024  beq         $s0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x261838u;
    {
        const bool branch_taken_0x261838 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x26183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261838u;
        // 0x26183c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261838) {
            ctx->pc = 0x2618CCu;
            goto label_2618cc;
        }
    }
    ctx->pc = 0x261840u;
    // 0x261840: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x261840u;
    {
        const bool branch_taken_0x261840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261840u;
        // 0x261844: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261840) {
            ctx->pc = 0x261914u;
            goto label_261914;
        }
    }
    ctx->pc = 0x261848u;
label_261848:
    // 0x261848: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26184c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x26184cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x261850: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x261850u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261854: 0x24a58ac8  addiu       $a1, $a1, -0x7538
    ctx->pc = 0x261854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937288));
    // 0x261858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26185c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26185cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261860u;
    SET_GPR_U32(ctx, 31, 0x261868u);
    ctx->pc = 0x261864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261860u;
    // 0x261864: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261860u, 0x261868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261868u;
label_261868:
    // 0x261868: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x261868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x26186c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261870: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x261870u;
    {
        const bool branch_taken_0x261870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261870u;
        // 0x261874: 0x8c655338  lw          $a1, 0x5338($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261870) {
            ctx->pc = 0x2618A8u;
            goto label_2618a8;
        }
    }
    ctx->pc = 0x261878u;
label_261878:
    // 0x261878: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26187c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x26187cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x261880: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x261880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261884: 0x24a58b28  addiu       $a1, $a1, -0x74D8
    ctx->pc = 0x261884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937384));
    // 0x261888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26188c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x26188cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261890: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x261890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261894u;
    SET_GPR_U32(ctx, 31, 0x26189Cu);
    ctx->pc = 0x261898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261894u;
    // 0x261898: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261894u, 0x26189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26189Cu;
label_26189c:
    // 0x26189c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x26189cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2618a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2618a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618a4: 0x8c65533c  lw          $a1, 0x533C($v1)
    ctx->pc = 0x2618a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x88533Cu));
label_2618a8:
    // 0x2618a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2618A8u;
    SET_GPR_U32(ctx, 31, 0x2618B0u);
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2618A8u, 0x2618B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618B0u;
label_2618b0:
    // 0x2618b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2618b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2618b4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2618b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2618b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2618b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618bc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2618BCu;
    SET_GPR_U32(ctx, 31, 0x2618C4u);
    ctx->pc = 0x2618C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618BCu;
    // 0x2618c0: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2618BCu, 0x2618C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618C4u;
label_2618c4:
    // 0x2618c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2618C4u;
    {
        const bool branch_taken_0x2618c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2618C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2618C4u;
        // 0x2618c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2618c4) {
            ctx->pc = 0x261910u;
            goto label_261910;
        }
    }
    ctx->pc = 0x2618CCu;
label_2618cc:
    // 0x2618cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2618ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2618d0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x2618d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2618d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2618d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618d8: 0x24a58b98  addiu       $a1, $a1, -0x7468
    ctx->pc = 0x2618d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937496));
    // 0x2618dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2618dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2618E0u;
    SET_GPR_U32(ctx, 31, 0x2618E8u);
    ctx->pc = 0x2618E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618E0u;
    // 0x2618e4: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2618E0u, 0x2618E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618E8u;
label_2618e8:
    // 0x2618e8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2618e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2618ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2618ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2618f0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2618F0u;
    SET_GPR_U32(ctx, 31, 0x2618F8u);
    ctx->pc = 0x2618F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2618F0u;
    // 0x2618f4: 0x8c655340  lw          $a1, 0x5340($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2618F0u, 0x2618F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2618F8u;
label_2618f8:
    // 0x2618f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2618f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2618fc: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2618fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x261900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261904: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x261904u;
    SET_GPR_U32(ctx, 31, 0x26190Cu);
    ctx->pc = 0x261908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261904u;
    // 0x261908: 0x24a5c2e8  addiu       $a1, $a1, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x261904u, 0x26190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26190Cu;
label_26190c:
    // 0x26190c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x26190cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_261910:
    // 0x261910: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x261910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_261914:
    // 0x261914: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x261914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x261918: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x261918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26191c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x26191cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261920: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x261920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x261924: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x261924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x261928: 0x3e00008  jr          $ra
    ctx->pc = 0x261928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261928u;
        // 0x26192c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261930u;
}
