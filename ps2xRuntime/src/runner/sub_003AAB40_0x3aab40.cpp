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

// Function: sub_003AAB40
// Address: 0x3aab40 - 0x3aadd0
void sub_003AAB40_0x3aab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AAB40_0x3aab40");
#endif

    switch (ctx->pc) {
        case 0x3aab40u: goto label_3aab40;
        case 0x3aab44u: goto label_3aab44;
        case 0x3aab48u: goto label_3aab48;
        case 0x3aab4cu: goto label_3aab4c;
        case 0x3aab50u: goto label_3aab50;
        case 0x3aab54u: goto label_3aab54;
        case 0x3aab58u: goto label_3aab58;
        case 0x3aab5cu: goto label_3aab5c;
        case 0x3aab60u: goto label_3aab60;
        case 0x3aab64u: goto label_3aab64;
        case 0x3aab68u: goto label_3aab68;
        case 0x3aab6cu: goto label_3aab6c;
        case 0x3aab70u: goto label_3aab70;
        case 0x3aab74u: goto label_3aab74;
        case 0x3aab78u: goto label_3aab78;
        case 0x3aab7cu: goto label_3aab7c;
        case 0x3aab80u: goto label_3aab80;
        case 0x3aab84u: goto label_3aab84;
        case 0x3aab88u: goto label_3aab88;
        case 0x3aab8cu: goto label_3aab8c;
        case 0x3aab90u: goto label_3aab90;
        case 0x3aab94u: goto label_3aab94;
        case 0x3aab98u: goto label_3aab98;
        case 0x3aab9cu: goto label_3aab9c;
        case 0x3aaba0u: goto label_3aaba0;
        case 0x3aaba4u: goto label_3aaba4;
        case 0x3aaba8u: goto label_3aaba8;
        case 0x3aabacu: goto label_3aabac;
        case 0x3aabb0u: goto label_3aabb0;
        case 0x3aabb4u: goto label_3aabb4;
        case 0x3aabb8u: goto label_3aabb8;
        case 0x3aabbcu: goto label_3aabbc;
        case 0x3aabc0u: goto label_3aabc0;
        case 0x3aabc4u: goto label_3aabc4;
        case 0x3aabc8u: goto label_3aabc8;
        case 0x3aabccu: goto label_3aabcc;
        case 0x3aabd0u: goto label_3aabd0;
        case 0x3aabd4u: goto label_3aabd4;
        case 0x3aabd8u: goto label_3aabd8;
        case 0x3aabdcu: goto label_3aabdc;
        case 0x3aabe0u: goto label_3aabe0;
        case 0x3aabe4u: goto label_3aabe4;
        case 0x3aabe8u: goto label_3aabe8;
        case 0x3aabecu: goto label_3aabec;
        case 0x3aabf0u: goto label_3aabf0;
        case 0x3aabf4u: goto label_3aabf4;
        case 0x3aabf8u: goto label_3aabf8;
        case 0x3aabfcu: goto label_3aabfc;
        case 0x3aac00u: goto label_3aac00;
        case 0x3aac04u: goto label_3aac04;
        case 0x3aac08u: goto label_3aac08;
        case 0x3aac0cu: goto label_3aac0c;
        case 0x3aac10u: goto label_3aac10;
        case 0x3aac14u: goto label_3aac14;
        case 0x3aac18u: goto label_3aac18;
        case 0x3aac1cu: goto label_3aac1c;
        case 0x3aac20u: goto label_3aac20;
        case 0x3aac24u: goto label_3aac24;
        case 0x3aac28u: goto label_3aac28;
        case 0x3aac2cu: goto label_3aac2c;
        case 0x3aac30u: goto label_3aac30;
        case 0x3aac34u: goto label_3aac34;
        case 0x3aac38u: goto label_3aac38;
        case 0x3aac3cu: goto label_3aac3c;
        case 0x3aac40u: goto label_3aac40;
        case 0x3aac44u: goto label_3aac44;
        case 0x3aac48u: goto label_3aac48;
        case 0x3aac4cu: goto label_3aac4c;
        case 0x3aac50u: goto label_3aac50;
        case 0x3aac54u: goto label_3aac54;
        case 0x3aac58u: goto label_3aac58;
        case 0x3aac5cu: goto label_3aac5c;
        case 0x3aac60u: goto label_3aac60;
        case 0x3aac64u: goto label_3aac64;
        case 0x3aac68u: goto label_3aac68;
        case 0x3aac6cu: goto label_3aac6c;
        case 0x3aac70u: goto label_3aac70;
        case 0x3aac74u: goto label_3aac74;
        case 0x3aac78u: goto label_3aac78;
        case 0x3aac7cu: goto label_3aac7c;
        case 0x3aac80u: goto label_3aac80;
        case 0x3aac84u: goto label_3aac84;
        case 0x3aac88u: goto label_3aac88;
        case 0x3aac8cu: goto label_3aac8c;
        case 0x3aac90u: goto label_3aac90;
        case 0x3aac94u: goto label_3aac94;
        case 0x3aac98u: goto label_3aac98;
        case 0x3aac9cu: goto label_3aac9c;
        case 0x3aaca0u: goto label_3aaca0;
        case 0x3aaca4u: goto label_3aaca4;
        case 0x3aaca8u: goto label_3aaca8;
        case 0x3aacacu: goto label_3aacac;
        case 0x3aacb0u: goto label_3aacb0;
        case 0x3aacb4u: goto label_3aacb4;
        case 0x3aacb8u: goto label_3aacb8;
        case 0x3aacbcu: goto label_3aacbc;
        case 0x3aacc0u: goto label_3aacc0;
        case 0x3aacc4u: goto label_3aacc4;
        case 0x3aacc8u: goto label_3aacc8;
        case 0x3aacccu: goto label_3aaccc;
        case 0x3aacd0u: goto label_3aacd0;
        case 0x3aacd4u: goto label_3aacd4;
        case 0x3aacd8u: goto label_3aacd8;
        case 0x3aacdcu: goto label_3aacdc;
        case 0x3aace0u: goto label_3aace0;
        case 0x3aace4u: goto label_3aace4;
        case 0x3aace8u: goto label_3aace8;
        case 0x3aacecu: goto label_3aacec;
        case 0x3aacf0u: goto label_3aacf0;
        case 0x3aacf4u: goto label_3aacf4;
        case 0x3aacf8u: goto label_3aacf8;
        case 0x3aacfcu: goto label_3aacfc;
        case 0x3aad00u: goto label_3aad00;
        case 0x3aad04u: goto label_3aad04;
        case 0x3aad08u: goto label_3aad08;
        case 0x3aad0cu: goto label_3aad0c;
        case 0x3aad10u: goto label_3aad10;
        case 0x3aad14u: goto label_3aad14;
        case 0x3aad18u: goto label_3aad18;
        case 0x3aad1cu: goto label_3aad1c;
        case 0x3aad20u: goto label_3aad20;
        case 0x3aad24u: goto label_3aad24;
        case 0x3aad28u: goto label_3aad28;
        case 0x3aad2cu: goto label_3aad2c;
        case 0x3aad30u: goto label_3aad30;
        case 0x3aad34u: goto label_3aad34;
        case 0x3aad38u: goto label_3aad38;
        case 0x3aad3cu: goto label_3aad3c;
        case 0x3aad40u: goto label_3aad40;
        case 0x3aad44u: goto label_3aad44;
        case 0x3aad48u: goto label_3aad48;
        case 0x3aad4cu: goto label_3aad4c;
        case 0x3aad50u: goto label_3aad50;
        case 0x3aad54u: goto label_3aad54;
        case 0x3aad58u: goto label_3aad58;
        case 0x3aad5cu: goto label_3aad5c;
        case 0x3aad60u: goto label_3aad60;
        case 0x3aad64u: goto label_3aad64;
        case 0x3aad68u: goto label_3aad68;
        case 0x3aad6cu: goto label_3aad6c;
        case 0x3aad70u: goto label_3aad70;
        case 0x3aad74u: goto label_3aad74;
        case 0x3aad78u: goto label_3aad78;
        case 0x3aad7cu: goto label_3aad7c;
        case 0x3aad80u: goto label_3aad80;
        case 0x3aad84u: goto label_3aad84;
        case 0x3aad88u: goto label_3aad88;
        case 0x3aad8cu: goto label_3aad8c;
        case 0x3aad90u: goto label_3aad90;
        case 0x3aad94u: goto label_3aad94;
        case 0x3aad98u: goto label_3aad98;
        case 0x3aad9cu: goto label_3aad9c;
        case 0x3aada0u: goto label_3aada0;
        case 0x3aada4u: goto label_3aada4;
        case 0x3aada8u: goto label_3aada8;
        case 0x3aadacu: goto label_3aadac;
        case 0x3aadb0u: goto label_3aadb0;
        case 0x3aadb4u: goto label_3aadb4;
        case 0x3aadb8u: goto label_3aadb8;
        case 0x3aadbcu: goto label_3aadbc;
        case 0x3aadc0u: goto label_3aadc0;
        case 0x3aadc4u: goto label_3aadc4;
        case 0x3aadc8u: goto label_3aadc8;
        case 0x3aadccu: goto label_3aadcc;
        default: break;
    }

    ctx->pc = 0x3aab40u;

label_3aab40:
    // 0x3aab40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aab44:
    // 0x3aab44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aab44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aab48:
    // 0x3aab48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aab4c:
    // 0x3aab4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3aab50:
    // 0x3aab50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aab54:
    // 0x3aab54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aab58:
    // 0x3aab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aab5c:
    // 0x3aab5c: 0x24420e08  addiu       $v0, $v0, 0xE08
    ctx->pc = 0x3aab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3592));
label_3aab60:
    // 0x3aab60: 0x24630de0  addiu       $v1, $v1, 0xDE0
    ctx->pc = 0x3aab60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3552));
label_3aab64:
    // 0x3aab64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3aab64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aab68:
    // 0x3aab68: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3aab68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3aab6c:
    // 0x3aab6c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3aab6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3aab70:
    // 0x3aab70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3aab74:
    if (ctx->pc == 0x3AAB74u) {
        ctx->pc = 0x3AAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB70u;
        // 0x3aab74: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAB78u;
        goto label_3aab78;
    }
    ctx->pc = 0x3AAB70u;
    {
        const bool branch_taken_0x3aab70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB70u;
        // 0x3aab74: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aab70) {
            ctx->pc = 0x3AAB80u;
            goto label_3aab80;
        }
    }
    ctx->pc = 0x3AAB78u;
label_3aab78:
    // 0x3aab78: 0xc0e8bfe  jal         func_3A2FF8
label_3aab7c:
    if (ctx->pc == 0x3AAB7Cu) {
        ctx->pc = 0x3AAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB78u;
        // 0x3aab7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAB80u;
        goto label_3aab80;
    }
    ctx->pc = 0x3AAB78u;
    SET_GPR_U32(ctx, 31, 0x3AAB80u);
    ctx->pc = 0x3AAB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAB78u;
    // 0x3aab7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2FF8u, 0x3AAB78u, 0x3AAB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAB80u;
label_3aab80:
    // 0x3aab80: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aab80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aab84:
    // 0x3aab84: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3aab84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3aab88:
    // 0x3aab88: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3aab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3aab8c:
    // 0x3aab8c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3aab90:
    if (ctx->pc == 0x3AAB90u) {
        ctx->pc = 0x3AAB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB8Cu;
        // 0x3aab90: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAB94u;
        goto label_3aab94;
    }
    ctx->pc = 0x3AAB8Cu;
    {
        const bool branch_taken_0x3aab8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB8Cu;
        // 0x3aab90: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aab8c) {
            ctx->pc = 0x3AAB9Cu;
            goto label_3aab9c;
        }
    }
    ctx->pc = 0x3AAB94u;
label_3aab94:
    // 0x3aab94: 0xc1f203e  jal         func_7C80F8
label_3aab98:
    if (ctx->pc == 0x3AAB98u) {
        ctx->pc = 0x3AAB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB94u;
        // 0x3aab98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAB9Cu;
        goto label_3aab9c;
    }
    ctx->pc = 0x3AAB94u;
    SET_GPR_U32(ctx, 31, 0x3AAB9Cu);
    ctx->pc = 0x3AAB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAB94u;
    // 0x3aab98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AAB94u, 0x3AAB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAB9Cu;
label_3aab9c:
    // 0x3aab9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aab9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aaba0:
    // 0x3aaba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aaba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aaba4:
    // 0x3aaba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aaba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aaba8:
    // 0x3aaba8: 0x3e00008  jr          $ra
label_3aabac:
    if (ctx->pc == 0x3AABACu) {
        ctx->pc = 0x3AABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABA8u;
        // 0x3aabac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AABB0u;
        goto label_3aabb0;
    }
    ctx->pc = 0x3AABA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABA8u;
        // 0x3aabac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AABA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AABB0u;
label_3aabb0:
    // 0x3aabb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aabb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3aabb4:
    // 0x3aabb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aabb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aabb8:
    // 0x3aabb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x3aabb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3aabbc:
    // 0x3aabbc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3aabbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3aabc0:
    // 0x3aabc0: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3aabc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_3aabc4:
    // 0x3aabc4: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x3aabc4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aabc8:
    // 0x3aabc8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3aabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aabcc:
    // 0x3aabcc: 0x40f809  jalr        $v0
label_3aabd0:
    if (ctx->pc == 0x3AABD0u) {
        ctx->pc = 0x3AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABCCu;
        // 0x3aabd0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AABD4u;
        goto label_3aabd4;
    }
    ctx->pc = 0x3AABCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AABD4u);
        ctx->pc = 0x3AABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABCCu;
        // 0x3aabd0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AABCCu, 0x3AABD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AABD4u;
label_3aabd4:
    // 0x3aabd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aabd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aabd8:
    // 0x3aabd8: 0x3e00008  jr          $ra
label_3aabdc:
    if (ctx->pc == 0x3AABDCu) {
        ctx->pc = 0x3AABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABD8u;
        // 0x3aabdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AABE0u;
        goto label_3aabe0;
    }
    ctx->pc = 0x3AABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABD8u;
        // 0x3aabdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AABE0u;
label_3aabe0:
    // 0x3aabe0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3aabe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
label_3aabe4:
    // 0x3aabe4: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3aabe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3aabe8:
    // 0x3aabe8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3aabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
label_3aabec:
    // 0x3aabec: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3aabecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3aabf0:
    // 0x3aabf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aabf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aabf4:
    // 0x3aabf4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x3aabf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3aabf8:
    // 0x3aabf8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aabf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aabfc:
    // 0x3aabfc: 0x8c690018  lw          $t1, 0x18($v1)
    ctx->pc = 0x3aabfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aac00:
    // 0x3aac00: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3aac00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3aac04:
    // 0x3aac04: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aac04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aac08:
    // 0x3aac08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3aac08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aac0c:
    // 0x3aac0c: 0x85240010  lh          $a0, 0x10($t1)
    ctx->pc = 0x3aac0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
label_3aac10:
    // 0x3aac10: 0x8d220014  lw          $v0, 0x14($t1)
    ctx->pc = 0x3aac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
label_3aac14:
    // 0x3aac14: 0x40f809  jalr        $v0
label_3aac18:
    if (ctx->pc == 0x3AAC18u) {
        ctx->pc = 0x3AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC14u;
        // 0x3aac18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC1Cu;
        goto label_3aac1c;
    }
    ctx->pc = 0x3AAC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAC1Cu);
        ctx->pc = 0x3AAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC14u;
        // 0x3aac18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC14u, 0x3AAC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAC1Cu;
label_3aac1c:
    // 0x3aac1c: 0xc0e9520  jal         func_3A5480
label_3aac20:
    if (ctx->pc == 0x3AAC20u) {
        ctx->pc = 0x3AAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC1Cu;
        // 0x3aac20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC24u;
        goto label_3aac24;
    }
    ctx->pc = 0x3AAC1Cu;
    SET_GPR_U32(ctx, 31, 0x3AAC24u);
    ctx->pc = 0x3AAC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAC1Cu;
    // 0x3aac20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AAC1Cu, 0x3AAC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAC24u;
label_3aac24:
    // 0x3aac24: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aac24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_3aac28:
    // 0x3aac28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3aac28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aac2c:
    // 0x3aac2c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3aac2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3aac30:
    // 0x3aac30: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3aac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3aac34:
    // 0x3aac34: 0x3e00008  jr          $ra
label_3aac38:
    if (ctx->pc == 0x3AAC38u) {
        ctx->pc = 0x3AAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC34u;
        // 0x3aac38: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC3Cu;
        goto label_3aac3c;
    }
    ctx->pc = 0x3AAC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC34u;
        // 0x3aac38: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAC3Cu;
label_3aac3c:
    // 0x3aac3c: 0x0  nop
    ctx->pc = 0x3aac3cu;
    // NOP
label_3aac40:
    // 0x3aac40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3aac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3aac44:
    // 0x3aac44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3aac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3aac48:
    // 0x3aac48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3aac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3aac4c:
    // 0x3aac4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3aac4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aac50:
    // 0x3aac50: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3aac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3aac54:
    // 0x3aac54: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3aac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3aac58:
    // 0x3aac58: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3aac58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aac5c:
    // 0x3aac5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3aac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3aac60:
    // 0x3aac60: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3aac60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3aac64:
    // 0x3aac64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3aac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_3aac68:
    // 0x3aac68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3aac68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aac6c:
    // 0x3aac6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3aac6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3aac70:
    // 0x3aac70: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3aac70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aac74:
    // 0x3aac74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3aac74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aac78:
    // 0x3aac78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3aac78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aac7c:
    // 0x3aac7c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3aac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3aac80:
    // 0x3aac80: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x3aac80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aac84:
    // 0x3aac84: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aac88:
    // 0x3aac88: 0x84e40018  lh          $a0, 0x18($a3)
    ctx->pc = 0x3aac88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
label_3aac8c:
    // 0x3aac8c: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x3aac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_3aac90:
    // 0x3aac90: 0x40f809  jalr        $v0
label_3aac94:
    if (ctx->pc == 0x3AAC94u) {
        ctx->pc = 0x3AAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC90u;
        // 0x3aac94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAC98u;
        goto label_3aac98;
    }
    ctx->pc = 0x3AAC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AAC98u);
        ctx->pc = 0x3AAC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC90u;
        // 0x3aac94: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAC90u, 0x3AAC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AAC98u;
label_3aac98:
    // 0x3aac98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3aac98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aac9c:
    // 0x3aac9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aac9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aaca0:
    // 0x3aaca0: 0xc0eafda  jal         func_3ABF68
label_3aaca4:
    if (ctx->pc == 0x3AACA4u) {
        ctx->pc = 0x3AACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA0u;
        // 0x3aaca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACA8u;
        goto label_3aaca8;
    }
    ctx->pc = 0x3AACA0u;
    SET_GPR_U32(ctx, 31, 0x3AACA8u);
    ctx->pc = 0x3AACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AACA0u;
    // 0x3aaca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3AACA0u, 0x3AACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AACA8u;
label_3aaca8:
    // 0x3aaca8: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
label_3aacac:
    if (ctx->pc == 0x3AACACu) {
        ctx->pc = 0x3AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA8u;
        // 0x3aacac: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACB0u;
        goto label_3aacb0;
    }
    ctx->pc = 0x3AACA8u;
    {
        const bool branch_taken_0x3aaca8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACA8u;
        // 0x3aacac: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaca8) {
            ctx->pc = 0x3AAD00u;
            goto label_3aad00;
        }
    }
    ctx->pc = 0x3AACB0u;
label_3aacb0:
    // 0x3aacb0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x3aacb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3aacb4:
    // 0x3aacb4: 0x0  nop
    ctx->pc = 0x3aacb4u;
    // NOP
label_3aacb8:
    // 0x3aacb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3aacb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aacbc:
    // 0x3aacbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3aacbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3aacc0:
    // 0x3aacc0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3aacc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aacc4:
    // 0x3aacc4: 0x8c680018  lw          $t0, 0x18($v1)
    ctx->pc = 0x3aacc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3aacc8:
    // 0x3aacc8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3aacc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3aaccc:
    // 0x3aaccc: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x3aacccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3aacd0:
    // 0x3aacd0: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x3aacd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_3aacd4:
    // 0x3aacd4: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x3aacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_3aacd8:
    // 0x3aacd8: 0x40f809  jalr        $v0
label_3aacdc:
    if (ctx->pc == 0x3AACDCu) {
        ctx->pc = 0x3AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACD8u;
        // 0x3aacdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACE0u;
        goto label_3aace0;
    }
    ctx->pc = 0x3AACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AACE0u);
        ctx->pc = 0x3AACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACD8u;
        // 0x3aacdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AACD8u, 0x3AACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AACE0u;
label_3aace0:
    // 0x3aace0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3aace0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3aace4:
    // 0x3aace4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aace4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3aace8:
    // 0x3aace8: 0xc0eaffa  jal         func_3ABFE8
label_3aacec:
    if (ctx->pc == 0x3AACECu) {
        ctx->pc = 0x3AACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACE8u;
        // 0x3aacec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACF0u;
        goto label_3aacf0;
    }
    ctx->pc = 0x3AACE8u;
    SET_GPR_U32(ctx, 31, 0x3AACF0u);
    ctx->pc = 0x3AACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AACE8u;
    // 0x3aacec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFE8u, 0x3AACE8u, 0x3AACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AACF0u;
label_3aacf0:
    // 0x3aacf0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3aacf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3aacf4:
    // 0x3aacf4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_3aacf8:
    if (ctx->pc == 0x3AACF8u) {
        ctx->pc = 0x3AACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACF4u;
        // 0x3aacf8: 0x8e83000c  lw          $v1, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AACFCu;
        goto label_3aacfc;
    }
    ctx->pc = 0x3AACF4u;
    {
        const bool branch_taken_0x3aacf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aacf4) {
            ctx->pc = 0x3AACF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AACF4u;
            // 0x3aacf8: 0x8e83000c  lw          $v1, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3aacb8;
        }
    }
    ctx->pc = 0x3AACFCu;
label_3aacfc:
    // 0x3aacfc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3aacfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3aad00:
    // 0x3aad00: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3aad00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3aad04:
    // 0x3aad04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3aad04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3aad08:
    // 0x3aad08: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x3aad08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
label_3aad0c:
    // 0x3aad0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3aad0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3aad10:
    // 0x3aad10: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3aad10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3aad14:
    // 0x3aad14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3aad14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3aad18:
    // 0x3aad18: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3aad18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3aad1c:
    // 0x3aad1c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3aad1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3aad20:
    // 0x3aad20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3aad20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3aad24:
    // 0x3aad24: 0x3e00008  jr          $ra
label_3aad28:
    if (ctx->pc == 0x3AAD28u) {
        ctx->pc = 0x3AAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD24u;
        // 0x3aad28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD2Cu;
        goto label_3aad2c;
    }
    ctx->pc = 0x3AAD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD24u;
        // 0x3aad28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAD2Cu;
label_3aad2c:
    // 0x3aad2c: 0x0  nop
    ctx->pc = 0x3aad2cu;
    // NOP
label_3aad30:
    // 0x3aad30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3aad34:
    // 0x3aad34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aad34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aad38:
    // 0x3aad38: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aad38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3aad3c:
    // 0x3aad3c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aad3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aad40:
    // 0x3aad40: 0xc0e60b8  jal         func_3982E0
label_3aad44:
    if (ctx->pc == 0x3AAD44u) {
        ctx->pc = 0x3AAD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD40u;
        // 0x3aad44: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD48u;
        goto label_3aad48;
    }
    ctx->pc = 0x3AAD40u;
    SET_GPR_U32(ctx, 31, 0x3AAD48u);
    ctx->pc = 0x3AAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAD40u;
    // 0x3aad44: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AAD40u, 0x3AAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAD48u;
label_3aad48:
    // 0x3aad48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aad48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aad4c:
    // 0x3aad4c: 0x3e00008  jr          $ra
label_3aad50:
    if (ctx->pc == 0x3AAD50u) {
        ctx->pc = 0x3AAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD4Cu;
        // 0x3aad50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD54u;
        goto label_3aad54;
    }
    ctx->pc = 0x3AAD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD4Cu;
        // 0x3aad50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAD54u;
label_3aad54:
    // 0x3aad54: 0x0  nop
    ctx->pc = 0x3aad54u;
    // NOP
label_3aad58:
    // 0x3aad58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aad58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aad5c:
    // 0x3aad5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aad60:
    // 0x3aad60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aad64:
    // 0x3aad64: 0x24420e28  addiu       $v0, $v0, 0xE28
    ctx->pc = 0x3aad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3624));
label_3aad68:
    // 0x3aad68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aad6c:
    // 0x3aad6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aad6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aad70:
    // 0x3aad70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aad70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aad74:
    // 0x3aad74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aad74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aad78:
    // 0x3aad78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aad78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3aad7c:
    // 0x3aad7c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3aad80:
    // 0x3aad80: 0xc0eab7a  jal         func_3AADE8
label_3aad84:
    if (ctx->pc == 0x3AAD84u) {
        ctx->pc = 0x3AAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD80u;
        // 0x3aad84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD88u;
        goto label_3aad88;
    }
    ctx->pc = 0x3AAD80u;
    SET_GPR_U32(ctx, 31, 0x3AAD88u);
    ctx->pc = 0x3AAD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAD80u;
    // 0x3aad84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AADE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AADE8u, 0x3AAD80u, 0x3AAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAD88u;
label_3aad88:
    // 0x3aad88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aad88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3aad8c:
    // 0x3aad8c: 0xc0e94a2  jal         func_3A5288
label_3aad90:
    if (ctx->pc == 0x3AAD90u) {
        ctx->pc = 0x3AAD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD8Cu;
        // 0x3aad90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AAD94u;
        goto label_3aad94;
    }
    ctx->pc = 0x3AAD8Cu;
    SET_GPR_U32(ctx, 31, 0x3AAD94u);
    ctx->pc = 0x3AAD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAD8Cu;
    // 0x3aad90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AAD8Cu, 0x3AAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAD94u;
label_3aad94:
    // 0x3aad94: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aad94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3aad98:
    // 0x3aad98: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3aad9c:
    if (ctx->pc == 0x3AAD9Cu) {
        ctx->pc = 0x3AAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD98u;
        // 0x3aad9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AADA0u;
        goto label_3aada0;
    }
    ctx->pc = 0x3AAD98u;
    {
        const bool branch_taken_0x3aad98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD98u;
        // 0x3aad9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aad98) {
            ctx->pc = 0x3AADA8u;
            goto label_3aada8;
        }
    }
    ctx->pc = 0x3AADA0u;
label_3aada0:
    // 0x3aada0: 0xc0b615a  jal         func_2D8568
label_3aada4:
    if (ctx->pc == 0x3AADA4u) {
        ctx->pc = 0x3AADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADA0u;
        // 0x3aada4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AADA8u;
        goto label_3aada8;
    }
    ctx->pc = 0x3AADA0u;
    SET_GPR_U32(ctx, 31, 0x3AADA8u);
    ctx->pc = 0x3AADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AADA0u;
    // 0x3aada4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AADA0u, 0x3AADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AADA8u;
label_3aada8:
    // 0x3aada8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aada8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aadac:
    // 0x3aadac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aadacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aadb0:
    // 0x3aadb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aadb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aadb4:
    // 0x3aadb4: 0x3e00008  jr          $ra
label_3aadb8:
    if (ctx->pc == 0x3AADB8u) {
        ctx->pc = 0x3AADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADB4u;
        // 0x3aadb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AADBCu;
        goto label_3aadbc;
    }
    ctx->pc = 0x3AADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADB4u;
        // 0x3aadb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AADB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AADBCu;
label_3aadbc:
    // 0x3aadbc: 0x0  nop
    ctx->pc = 0x3aadbcu;
    // NOP
label_3aadc0:
    // 0x3aadc0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aadc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3aadc4:
    // 0x3aadc4: 0x3e00008  jr          $ra
label_3aadc8:
    if (ctx->pc == 0x3AADC8u) {
        ctx->pc = 0x3AADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADC4u;
        // 0x3aadc8: 0x244265d8  addiu       $v0, $v0, 0x65D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AADCCu;
        goto label_3aadcc;
    }
    ctx->pc = 0x3AADC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADC4u;
        // 0x3aadc8: 0x244265d8  addiu       $v0, $v0, 0x65D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AADC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AADCCu;
label_3aadcc:
    // 0x3aadcc: 0x0  nop
    ctx->pc = 0x3aadccu;
    // NOP
}
