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

// Function: FUN_00295078
// Address: 0x295078 - 0x2952d0
void FUN_00295078_0x295078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00295078_0x295078");
#endif

    switch (ctx->pc) {
        case 0x2950f4u: goto label_2950f4;
        case 0x295118u: goto label_295118;
        case 0x2951bcu: goto label_2951bc;
        case 0x295220u: goto label_295220;
        case 0x295274u: goto label_295274;
        case 0x2952a8u: goto label_2952a8;
        default: break;
    }

    ctx->pc = 0x295078u;

    // 0x295078: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x295078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x29507c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29507cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x295080: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x295080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x295084: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x295084u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x295088: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x295088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x29508c: 0x24505f80  addiu       $s0, $v0, 0x5F80
    ctx->pc = 0x29508cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24448));
    // 0x295090: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x295090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x295094: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x295094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295098: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x295098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x29509c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x29509cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2950a0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2950a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2950a4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2950a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2950a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2950a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2950ac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2950acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2950b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2950b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2950b4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2950b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2950b8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2950b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2950bc: 0x8c51012c  lw          $s1, 0x12C($v0)
    ctx->pc = 0x2950bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
    // 0x2950c0: 0x1223007c  beq         $s1, $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x2950C0u;
    {
        const bool branch_taken_0x2950c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x2950C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2950C0u;
        // 0x2950c4: 0x94920000  lhu         $s2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2950c0) {
            ctx->pc = 0x2952B4u;
            goto label_2952b4;
        }
    }
    ctx->pc = 0x2950C8u;
    // 0x2950c8: 0x8ca20388  lw          $v0, 0x388($a1)
    ctx->pc = 0x2950c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 904)));
    // 0x2950cc: 0x5051007a  beql        $v0, $s1, . + 4 + (0x7A << 2)
    ctx->pc = 0x2950CCu;
    {
        const bool branch_taken_0x2950cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x2950cc) {
            ctx->pc = 0x2950D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2950CCu;
            // 0x2950d0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2952B8u;
            goto label_2952b8;
        }
    }
    ctx->pc = 0x2950D4u;
    // 0x2950d4: 0x8ca2038c  lw          $v0, 0x38C($a1)
    ctx->pc = 0x2950d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 908)));
    // 0x2950d8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2950D8u;
    {
        const bool branch_taken_0x2950d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2950d8) {
            ctx->pc = 0x2950DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2950D8u;
            // 0x2950dc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x295100u;
            goto label_295100;
        }
    }
    ctx->pc = 0x2950E0u;
    // 0x2950e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2950e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2950e4: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x2950e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x2950e8: 0x24a5d168  addiu       $a1, $a1, -0x2E98
    ctx->pc = 0x2950e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955368));
    // 0x2950ec: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x2950ECu;
    SET_GPR_U32(ctx, 31, 0x2950F4u);
    ctx->pc = 0x2950F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2950ECu;
    // 0x2950f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x2950ECu, 0x2950F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2950F4u;
label_2950f4:
    // 0x2950f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2950f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2950f8: 0xac62038c  sw          $v0, 0x38C($v1)
    ctx->pc = 0x2950f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 908), GPR_U32(ctx, 2));
    // 0x2950fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2950fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_295100:
    // 0x295100: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x295100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x295104: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x295104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295108: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x295108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29510c: 0x8c50038c  lw          $s0, 0x38C($v0)
    ctx->pc = 0x29510cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 908)));
    // 0x295110: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x295110u;
    SET_GPR_U32(ctx, 31, 0x295118u);
    ctx->pc = 0x295114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295110u;
    // 0x295114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x295110u, 0x295118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295118u;
label_295118:
    // 0x295118: 0x2643ffe7  addiu       $v1, $s2, -0x19
    ctx->pc = 0x295118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967271));
    // 0x29511c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x29511cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x295120: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x295120u;
    {
        const bool branch_taken_0x295120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x295124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295120u;
        // 0x295124: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295120) {
            ctx->pc = 0x2952A8u;
            goto label_2952a8;
        }
    }
    ctx->pc = 0x295128u;
    // 0x295128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x295128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29512c: 0x24428a40  addiu       $v0, $v0, -0x75C0
    ctx->pc = 0x29512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937152));
    // 0x295130: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x295130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x295134: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x295134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295138: 0x800008  jr          $a0
    ctx->pc = 0x295138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x295140u: goto label_295140;
            case 0x2951C4u: goto label_2951c4;
            case 0x295228u: goto label_295228;
            case 0x29527Cu: goto label_29527c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295138u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x295140u;
label_295140:
    // 0x295140: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x295140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x295144: 0x26080024  addiu       $t0, $s0, 0x24
    ctx->pc = 0x295144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x295148: 0x26090028  addiu       $t1, $s0, 0x28
    ctx->pc = 0x295148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x29514c: 0x260a002c  addiu       $t2, $s0, 0x2C
    ctx->pc = 0x29514cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x295150: 0x260b0030  addiu       $t3, $s0, 0x30
    ctx->pc = 0x295150u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x295154: 0x8f8efaac  lw          $t6, -0x554($gp)
    ctx->pc = 0x295154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x295158: 0x8f8dfab0  lw          $t5, -0x550($gp)
    ctx->pc = 0x295158u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x29515c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29515cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295160: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295164: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x295164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x295168: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x295168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x29516c: 0x260c0034  addiu       $t4, $s0, 0x34
    ctx->pc = 0x29516cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x295170: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x295170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x295174: 0x24a58688  addiu       $a1, $a1, -0x7978
    ctx->pc = 0x295174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936200));
    // 0x295178: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x295178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x29517c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295180: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x295180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x295184: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x295184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x295188: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x295188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x29518c: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x29518cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x295190: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x295190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x295194: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x295194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x295198: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x295198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29519c: 0x24ca0010  addiu       $t2, $a2, 0x10
    ctx->pc = 0x29519cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x2951a0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2951a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2951a4: 0x24cb0014  addiu       $t3, $a2, 0x14
    ctx->pc = 0x2951a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x2951a8: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x2951a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x2951ac: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x2951acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x2951b0: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x2951b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x2951b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2951B4u;
    SET_GPR_U32(ctx, 31, 0x2951BCu);
    ctx->pc = 0x2951B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2951B4u;
    // 0x2951b8: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2951B4u, 0x2951BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2951BCu;
label_2951bc:
    // 0x2951bc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2951BCu;
    {
        const bool branch_taken_0x2951bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2951C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2951BCu;
        // 0x2951c0: 0x26625f80  addiu       $v0, $s3, 0x5F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 24448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2951bc) {
            ctx->pc = 0x2952ACu;
            goto label_2952ac;
        }
    }
    ctx->pc = 0x2951C4u;
label_2951c4:
    // 0x2951c4: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x2951c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x2951c8: 0x26040058  addiu       $a0, $s0, 0x58
    ctx->pc = 0x2951c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x2951cc: 0x8f88fab0  lw          $t0, -0x550($gp)
    ctx->pc = 0x2951ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x2951d0: 0x2606005c  addiu       $a2, $s0, 0x5C
    ctx->pc = 0x2951d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x2951d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2951d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2951d8: 0x26020050  addiu       $v0, $s0, 0x50
    ctx->pc = 0x2951d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x2951dc: 0x26030054  addiu       $v1, $s0, 0x54
    ctx->pc = 0x2951dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x2951e0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2951e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2951e4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x2951e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x2951e8: 0x24a587d0  addiu       $a1, $a1, -0x7830
    ctx->pc = 0x2951e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936528));
    // 0x2951ec: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2951ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2951f0: 0x260b004c  addiu       $t3, $s0, 0x4C
    ctx->pc = 0x2951f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2951f4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x2951f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x2951f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2951f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2951fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2951fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x295200: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x295200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x295204: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x295204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x295208: 0x2607003c  addiu       $a3, $s0, 0x3C
    ctx->pc = 0x295208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x29520c: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x29520cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x295210: 0x26080040  addiu       $t0, $s0, 0x40
    ctx->pc = 0x295210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x295214: 0x26090044  addiu       $t1, $s0, 0x44
    ctx->pc = 0x295214u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x295218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x295218u;
    SET_GPR_U32(ctx, 31, 0x295220u);
    ctx->pc = 0x29521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295218u;
    // 0x29521c: 0x260a0048  addiu       $t2, $s0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x295218u, 0x295220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295220u;
label_295220:
    // 0x295220: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x295220u;
    {
        const bool branch_taken_0x295220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295220u;
        // 0x295224: 0x26625f80  addiu       $v0, $s3, 0x5F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 24448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295220) {
            ctx->pc = 0x2952ACu;
            goto label_2952ac;
        }
    }
    ctx->pc = 0x295228u;
label_295228:
    // 0x295228: 0x8f84faac  lw          $a0, -0x554($gp)
    ctx->pc = 0x295228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x29522c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29522cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295230: 0x8f86fab0  lw          $a2, -0x550($gp)
    ctx->pc = 0x295230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x295234: 0x26020078  addiu       $v0, $s0, 0x78
    ctx->pc = 0x295234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x295238: 0x2603007c  addiu       $v1, $s0, 0x7C
    ctx->pc = 0x295238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x29523c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x29523cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x295240: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x295240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x295244: 0x24a588d0  addiu       $a1, $a1, -0x7730
    ctx->pc = 0x295244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936784));
    // 0x295248: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x295248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29524c: 0x260b0074  addiu       $t3, $s0, 0x74
    ctx->pc = 0x29524cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x295250: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x295250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x295254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295258: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x295258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x29525c: 0x26060060  addiu       $a2, $s0, 0x60
    ctx->pc = 0x29525cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x295260: 0x26070064  addiu       $a3, $s0, 0x64
    ctx->pc = 0x295260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x295264: 0x26080068  addiu       $t0, $s0, 0x68
    ctx->pc = 0x295264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x295268: 0x2609006c  addiu       $t1, $s0, 0x6C
    ctx->pc = 0x295268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x29526c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29526Cu;
    SET_GPR_U32(ctx, 31, 0x295274u);
    ctx->pc = 0x295270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29526Cu;
    // 0x295270: 0x260a0070  addiu       $t2, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29526Cu, 0x295274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295274u;
label_295274:
    // 0x295274: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x295274u;
    {
        const bool branch_taken_0x295274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295274u;
        // 0x295278: 0x26625f80  addiu       $v0, $s3, 0x5F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 24448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295274) {
            ctx->pc = 0x2952ACu;
            goto label_2952ac;
        }
    }
    ctx->pc = 0x29527Cu;
label_29527c:
    // 0x29527c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29527cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295280: 0x8f8afaac  lw          $t2, -0x554($gp)
    ctx->pc = 0x295280u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x295284: 0x8f8bfab0  lw          $t3, -0x550($gp)
    ctx->pc = 0x295284u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x295288: 0x24a589a8  addiu       $a1, $a1, -0x7658
    ctx->pc = 0x295288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937000));
    // 0x29528c: 0x2609008c  addiu       $t1, $s0, 0x8C
    ctx->pc = 0x29528cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x295290: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x295290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x295294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x295294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295298: 0x26060080  addiu       $a2, $s0, 0x80
    ctx->pc = 0x295298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x29529c: 0x26070084  addiu       $a3, $s0, 0x84
    ctx->pc = 0x29529cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x2952a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2952A0u;
    SET_GPR_U32(ctx, 31, 0x2952A8u);
    ctx->pc = 0x2952A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2952A0u;
    // 0x2952a4: 0x26080088  addiu       $t0, $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2952A0u, 0x2952A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2952A8u;
label_2952a8:
    // 0x2952a8: 0x26625f80  addiu       $v0, $s3, 0x5F80
    ctx->pc = 0x2952a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 24448));
label_2952ac:
    // 0x2952ac: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2952acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2952b0: 0xac710388  sw          $s1, 0x388($v1)
    ctx->pc = 0x2952b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 904), GPR_U32(ctx, 17));
label_2952b4:
    // 0x2952b4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2952b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2952b8:
    // 0x2952b8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2952b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2952bc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2952bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2952c0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2952c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2952c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2952c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2952c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2952C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2952CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2952C8u;
        // 0x2952cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2952C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2952D0u;
}
