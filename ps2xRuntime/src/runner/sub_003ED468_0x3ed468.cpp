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

// Function: sub_003ED468
// Address: 0x3ed468 - 0x3ed560
void sub_003ED468_0x3ed468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED468_0x3ed468");
#endif

    switch (ctx->pc) {
        case 0x3ed4a8u: goto label_3ed4a8;
        case 0x3ed4bcu: goto label_3ed4bc;
        case 0x3ed4c8u: goto label_3ed4c8;
        case 0x3ed4dcu: goto label_3ed4dc;
        case 0x3ed4f4u: goto label_3ed4f4;
        case 0x3ed514u: goto label_3ed514;
        case 0x3ed52cu: goto label_3ed52c;
        default: break;
    }

    ctx->pc = 0x3ed468u;

    // 0x3ed468: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3ed468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3ed46c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3ed46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3ed470: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3ed470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3ed474: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ed474u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ed478: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3ed478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3ed47c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3ed47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed480: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3ed480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3ed484: 0x261016f8  addiu       $s0, $s0, 0x16F8
    ctx->pc = 0x3ed484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5880));
    // 0x3ed488: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3ed488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3ed48c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3ed48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed490: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3ed490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3ed494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ed494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed49c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3ed49cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4a0: 0xc102bc4  jal         func_40AF10
    ctx->pc = 0x3ED4A0u;
    SET_GPR_U32(ctx, 31, 0x3ED4A8u);
    ctx->pc = 0x3ED4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED4A0u;
    // 0x3ed4a4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AF10u, 0x3ED4A0u, 0x3ED4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED4A8u;
label_3ed4a8:
    // 0x3ed4a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ed4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ed4acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ed4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4b4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3ED4B4u;
    SET_GPR_U32(ctx, 31, 0x3ED4BCu);
    ctx->pc = 0x3ED4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED4B4u;
    // 0x3ed4b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3ED4B4u, 0x3ED4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED4BCu;
label_3ed4bc:
    // 0x3ed4bc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ed4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ed4c0: 0xc0f47f6  jal         func_3D1FD8
    ctx->pc = 0x3ED4C0u;
    SET_GPR_U32(ctx, 31, 0x3ED4C8u);
    ctx->pc = 0x3ED4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED4C0u;
    // 0x3ed4c4: 0x26101700  addiu       $s0, $s0, 0x1700 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1FD8u, 0x3ED4C0u, 0x3ED4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED4C8u;
label_3ed4c8:
    // 0x3ed4c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ed4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ed4ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ed4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed4d4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3ED4D4u;
    SET_GPR_U32(ctx, 31, 0x3ED4DCu);
    ctx->pc = 0x3ED4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED4D4u;
    // 0x3ed4d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3ED4D4u, 0x3ED4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED4DCu;
label_3ed4dc:
    // 0x3ed4dc: 0x3c037065  lui         $v1, 0x7065
    ctx->pc = 0x3ed4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28773 << 16));
    // 0x3ed4e0: 0x34637273  ori         $v1, $v1, 0x7273
    ctx->pc = 0x3ed4e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29299);
    // 0x3ed4e4: 0x5683000c  bnel        $s4, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x3ED4E4u;
    {
        const bool branch_taken_0x3ed4e4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x3ed4e4) {
            ctx->pc = 0x3ED4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED4E4u;
            // 0x3ed4e8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED518u;
            goto label_3ed518;
        }
    }
    ctx->pc = 0x3ED4ECu;
    // 0x3ed4ec: 0xc0fb48e  jal         func_3ED238
    ctx->pc = 0x3ED4ECu;
    SET_GPR_U32(ctx, 31, 0x3ED4F4u);
    ctx->pc = 0x3ED4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED4ECu;
    // 0x3ed4f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED238u, 0x3ED4ECu, 0x3ED4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED4F4u;
label_3ed4f4:
    // 0x3ed4f4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3ED4F4u;
    {
        const bool branch_taken_0x3ed4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed4f4) {
            ctx->pc = 0x3ED4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED4F4u;
            // 0x3ed4f8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED518u;
            goto label_3ed518;
        }
    }
    ctx->pc = 0x3ED4FCu;
    // 0x3ed4fc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ed4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ed500: 0x2644064c  addiu       $a0, $s2, 0x64C
    ctx->pc = 0x3ed500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ed504: 0x24c61708  addiu       $a2, $a2, 0x1708
    ctx->pc = 0x3ed504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5896));
    // 0x3ed508: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3ed508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3ed50c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3ED50Cu;
    SET_GPR_U32(ctx, 31, 0x3ED514u);
    ctx->pc = 0x3ED510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED50Cu;
    // 0x3ed510: 0x26470a4c  addiu       $a3, $s2, 0xA4C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3ED50Cu, 0x3ED514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED514u;
label_3ed514:
    // 0x3ed514: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3ed514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3ed518:
    // 0x3ed518: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ed518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed51c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ed51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed520: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3ed520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed524: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3ED524u;
    SET_GPR_U32(ctx, 31, 0x3ED52Cu);
    ctx->pc = 0x3ED528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED524u;
    // 0x3ed528: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3ED524u, 0x3ED52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED52Cu;
label_3ed52c:
    // 0x3ed52c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ed52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ed530: 0xae420070  sw          $v0, 0x70($s2)
    ctx->pc = 0x3ed530u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 112), GPR_U32(ctx, 2));
    // 0x3ed534: 0xae430068  sw          $v1, 0x68($s2)
    ctx->pc = 0x3ed534u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 3));
    // 0x3ed538: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3ed538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ed53c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3ed53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ed540: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3ed540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ed544: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3ed544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ed548: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3ed548u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed54c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3ed54cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ed550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed554: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED554u;
        // 0x3ed558: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED55Cu;
    // 0x3ed55c: 0x0  nop
    ctx->pc = 0x3ed55cu;
    // NOP
}
