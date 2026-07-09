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

// Function: FUN_00400198
// Address: 0x400198 - 0x400290
void FUN_00400198_0x400198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400198_0x400198");
#endif

    switch (ctx->pc) {
        case 0x4001b8u: goto label_4001b8;
        case 0x4001c8u: goto label_4001c8;
        case 0x4001e0u: goto label_4001e0;
        case 0x4001e8u: goto label_4001e8;
        case 0x400280u: goto label_400280;
        default: break;
    }

    ctx->pc = 0x400198u;

    // 0x400198: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x400198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40019c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x40019cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4001a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4001a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4001a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4001a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4001a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4001a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4001ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4001acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4001b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4001B0u;
    SET_GPR_U32(ctx, 31, 0x4001B8u);
    ctx->pc = 0x4001B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4001B0u;
    // 0x4001b4: 0x26042314  addiu       $a0, $s0, 0x2314 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8980));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4001B0u, 0x4001B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4001B8u;
label_4001b8:
    // 0x4001b8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4001b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4001bc: 0x26040314  addiu       $a0, $s0, 0x314
    ctx->pc = 0x4001bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 788));
    // 0x4001c0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4001C0u;
    SET_GPR_U32(ctx, 31, 0x4001C8u);
    ctx->pc = 0x4001C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4001C0u;
    // 0x4001c4: 0x24a52b08  addiu       $a1, $a1, 0x2B08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4001C0u, 0x4001C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4001C8u;
label_4001c8:
    // 0x4001c8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4001c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4001cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4001ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4001d0: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x4001d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x4001d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4001d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4001d8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4001D8u;
    SET_GPR_U32(ctx, 31, 0x4001E0u);
    ctx->pc = 0x4001DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4001D8u;
    // 0x4001dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4001D8u, 0x4001E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4001E0u;
label_4001e0:
    // 0x4001e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4001E0u;
    SET_GPR_U32(ctx, 31, 0x4001E8u);
    ctx->pc = 0x4001E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4001E0u;
    // 0x4001e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4001E0u, 0x4001E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4001E8u;
label_4001e8:
    // 0x4001e8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4001e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4001ec: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4001ECu;
    {
        const bool branch_taken_0x4001ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4001ec) {
            ctx->pc = 0x4001F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4001ECu;
            // 0x4001f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400284u;
            goto label_400284;
        }
    }
    ctx->pc = 0x4001F4u;
    // 0x4001f4: 0x93a60001  lbu         $a2, 0x1($sp)
    ctx->pc = 0x4001f4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x4001f8: 0x93a70005  lbu         $a3, 0x5($sp)
    ctx->pc = 0x4001f8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x4001fc: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x4001fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400200: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x400200u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x400204: 0x93a90002  lbu         $t1, 0x2($sp)
    ctx->pc = 0x400204u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x400208: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x400208u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x40020c: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x40020cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x400210: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x400210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x400214: 0x93a40006  lbu         $a0, 0x6($sp)
    ctx->pc = 0x400214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x400218: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x400218u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
    // 0x40021c: 0x93a80003  lbu         $t0, 0x3($sp)
    ctx->pc = 0x40021cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x400220: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x400220u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x400224: 0x93a50007  lbu         $a1, 0x7($sp)
    ctx->pc = 0x400224u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x400228: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x400228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x40022c: 0x73a03  sra         $a3, $a3, 8
    ctx->pc = 0x40022cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 8));
    // 0x400230: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x400230u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x400234: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x400234u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x400238: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x400238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x40023c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x40023cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x400240: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x400240u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x400244: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x400244u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x400248: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x400248u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x40024c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x40024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x400250: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x400250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x400254: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x400254u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x400258: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x400258u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x40025c: 0x93a40008  lbu         $a0, 0x8($sp)
    ctx->pc = 0x40025cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x400260: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x400260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x400264: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x400264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x400268: 0xae032314  sw          $v1, 0x2314($s0)
    ctx->pc = 0x400268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8980), GPR_U32(ctx, 3));
    // 0x40026c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40026Cu;
    {
        const bool branch_taken_0x40026c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x400270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40026Cu;
        // 0x400270: 0xae022318  sw          $v0, 0x2318($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8984), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40026c) {
            ctx->pc = 0x400280u;
            goto label_400280;
        }
    }
    ctx->pc = 0x400274u;
    // 0x400274: 0x2604231c  addiu       $a0, $s0, 0x231C
    ctx->pc = 0x400274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8988));
    // 0x400278: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x400278u;
    SET_GPR_U32(ctx, 31, 0x400280u);
    ctx->pc = 0x40027Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400278u;
    // 0x40027c: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x400278u, 0x400280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400280u;
label_400280:
    // 0x400280: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x400280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_400284:
    // 0x400284: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x400284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x400288: 0x3e00008  jr          $ra
    ctx->pc = 0x400288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400288u;
        // 0x40028c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400290u;
}
