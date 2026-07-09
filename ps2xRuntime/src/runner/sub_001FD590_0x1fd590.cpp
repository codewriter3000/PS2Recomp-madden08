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

// Function: sub_001FD590
// Address: 0x1fd590 - 0x1fd728
void sub_001FD590_0x1fd590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD590_0x1fd590");
#endif

    switch (ctx->pc) {
        case 0x1fd5f0u: goto label_1fd5f0;
        case 0x1fd61cu: goto label_1fd61c;
        case 0x1fd684u: goto label_1fd684;
        case 0x1fd6a8u: goto label_1fd6a8;
        default: break;
    }

    ctx->pc = 0x1fd590u;

    // 0x1fd590: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1fd590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1fd594: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1fd594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1fd598: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1fd59c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1fd59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1fd5a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1fd5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5a4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1fd5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1fd5a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fd5a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5ac: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1fd5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1fd5b0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1fd5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1fd5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1fd5b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fd5b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1fd5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1fd5c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fd5c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fd5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1fd5c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1fd5c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5cc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1fd5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1fd5d0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD5D0u;
    {
        const bool branch_taken_0x1fd5d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD5D0u;
        // 0x1fd5d4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd5d0) {
            ctx->pc = 0x1FD5DCu;
            goto label_1fd5dc;
        }
    }
    ctx->pc = 0x1FD5D8u;
    // 0x1fd5d8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1fd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_1fd5dc:
    // 0x1fd5dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1fd5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1fd5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5e4: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1fd5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1fd5e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD5E8u;
    SET_GPR_U32(ctx, 31, 0x1FD5F0u);
    ctx->pc = 0x1FD5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD5E8u;
    // 0x1fd5ec: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD5E8u, 0x1FD5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5F0u;
label_1fd5f0:
    // 0x1fd5f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd5f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5f4: 0x54600042  bnel        $v1, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x1FD5F4u;
    {
        const bool branch_taken_0x1fd5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd5f4) {
            ctx->pc = 0x1FD5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD5F4u;
            // 0x1fd5f8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD700u;
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD5FCu;
    // 0x1fd5fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd600: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1fd600u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd604: 0x24a53b20  addiu       $a1, $a1, 0x3B20
    ctx->pc = 0x1fd604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15136));
    // 0x1fd608: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1fd608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd60c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1fd60cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD614u;
    SET_GPR_U32(ctx, 31, 0x1FD61Cu);
    ctx->pc = 0x1FD618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD614u;
    // 0x1fd618: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD614u, 0x1FD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD61Cu;
label_1fd61c:
    // 0x1fd61c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd61cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd620: 0x54600037  bnel        $v1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1FD620u;
    {
        const bool branch_taken_0x1fd620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd620) {
            ctx->pc = 0x1FD624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD620u;
            // 0x1fd624: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD700u;
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD628u;
    // 0x1fd628: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1fd628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1fd62c: 0x152100  sll         $a0, $s5, 4
    ctx->pc = 0x1fd62cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x1fd630: 0x244242f0  addiu       $v0, $v0, 0x42F0
    ctx->pc = 0x1fd630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17136));
    // 0x1fd634: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x1fd634u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1fd638: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1fd638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd63c: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x1fd63cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1fd640: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1fd640u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1fd644: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1fd644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd648: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fd648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd64c: 0x8ca80004  lw          $t0, 0x4($a1)
    ctx->pc = 0x1fd64cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1fd650: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x1fd650u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1fd654: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x1fd654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1fd658: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1fd658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1fd65c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fd65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fd660: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x1fd660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x1fd664: 0x24a53c08  addiu       $a1, $a1, 0x3C08
    ctx->pc = 0x1fd664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15368));
    // 0x1fd668: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x1fd668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x1fd66c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd670: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1fd670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1fd674: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1fd674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fd678: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1fd678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1fd67c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FD67Cu;
    SET_GPR_U32(ctx, 31, 0x1FD684u);
    ctx->pc = 0x1FD680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD67Cu;
    // 0x1fd680: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FD67Cu, 0x1FD684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD684u;
label_1fd684:
    // 0x1fd684: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1fd684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd688: 0x5460001d  bnel        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FD688u;
    {
        const bool branch_taken_0x1fd688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd688) {
            ctx->pc = 0x1FD68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD688u;
            // 0x1fd68c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD700u;
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD690u;
    // 0x1fd690: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1fd690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd694: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1fd694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd698: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1fd698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd69c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1fd69cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1fd6a0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1fd6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1fd6a4: 0x0  nop
    ctx->pc = 0x1fd6a4u;
    // NOP
label_1fd6a8:
    // 0x1fd6a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1fd6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd6ac: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD6ACu;
    {
        const bool branch_taken_0x1fd6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1FD6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6ACu;
        // 0x1fd6b0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd6ac) {
            ctx->pc = 0x1FD6C0u;
            goto label_1fd6c0;
        }
    }
    ctx->pc = 0x1FD6B4u;
    // 0x1fd6b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1fd6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1fd6b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1fd6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fd6bc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1fd6bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1fd6c0:
    // 0x1fd6c0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1fd6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1fd6c4: 0x2ce20004  sltiu       $v0, $a3, 0x4
    ctx->pc = 0x1fd6c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fd6c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FD6C8u;
    {
        const bool branch_taken_0x1fd6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6C8u;
        // 0x1fd6cc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd6c8) {
            ctx->pc = 0x1FD6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fd6a8;
        }
    }
    ctx->pc = 0x1FD6D0u;
    // 0x1fd6d0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD6D0u;
    {
        const bool branch_taken_0x1fd6d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6d0) {
            ctx->pc = 0x1FD6ECu;
            goto label_1fd6ec;
        }
    }
    ctx->pc = 0x1FD6D8u;
    // 0x1fd6d8: 0x230001b  divu        $zero, $s1, $s0
    ctx->pc = 0x1fd6d8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x1fd6dc: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD6DCu;
    {
        const bool branch_taken_0x1fd6dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6dc) {
            ctx->pc = 0x1FD6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD6DCu;
            // 0x1fd6e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD6E4u;
            goto label_1fd6e4;
        }
    }
    ctx->pc = 0x1FD6E4u;
label_1fd6e4:
    // 0x1fd6e4: 0x1012  mflo        $v0
    ctx->pc = 0x1fd6e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1fd6e8: 0x8812  mflo        $s1
    ctx->pc = 0x1fd6e8u;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_1fd6ec:
    // 0x1fd6ec: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD6ECu;
    {
        const bool branch_taken_0x1fd6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6ECu;
        // 0x1fd6f0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd6ec) {
            ctx->pc = 0x1FD700u;
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD6F4u;
    // 0x1fd6f4: 0x56400002  bnel        $s2, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1FD6F4u;
    {
        const bool branch_taken_0x1fd6f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd6f4) {
            ctx->pc = 0x1FD6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD6F4u;
            // 0x1fd6f8: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD700u;
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD6FCu;
    // 0x1fd6fc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1fd700:
    // 0x1fd700: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1fd700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd704: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1fd704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fd708: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1fd708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fd70c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1fd70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fd710: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1fd710u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fd714: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1fd714u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fd718: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fd718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fd71c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD71Cu;
        // 0x1fd720: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD724u;
    // 0x1fd724: 0x0  nop
    ctx->pc = 0x1fd724u;
    // NOP
}
