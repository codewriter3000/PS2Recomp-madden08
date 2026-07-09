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

// Function: sub_0033AA00
// Address: 0x33aa00 - 0x33ad08
void sub_0033AA00_0x33aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033AA00_0x33aa00");
#endif

    switch (ctx->pc) {
        case 0x33aa00u: goto label_33aa00;
        case 0x33aa04u: goto label_33aa04;
        case 0x33aa08u: goto label_33aa08;
        case 0x33aa0cu: goto label_33aa0c;
        case 0x33aa10u: goto label_33aa10;
        case 0x33aa14u: goto label_33aa14;
        case 0x33aa18u: goto label_33aa18;
        case 0x33aa1cu: goto label_33aa1c;
        case 0x33aa20u: goto label_33aa20;
        case 0x33aa24u: goto label_33aa24;
        case 0x33aa28u: goto label_33aa28;
        case 0x33aa2cu: goto label_33aa2c;
        case 0x33aa30u: goto label_33aa30;
        case 0x33aa34u: goto label_33aa34;
        case 0x33aa38u: goto label_33aa38;
        case 0x33aa3cu: goto label_33aa3c;
        case 0x33aa40u: goto label_33aa40;
        case 0x33aa44u: goto label_33aa44;
        case 0x33aa48u: goto label_33aa48;
        case 0x33aa4cu: goto label_33aa4c;
        case 0x33aa50u: goto label_33aa50;
        case 0x33aa54u: goto label_33aa54;
        case 0x33aa58u: goto label_33aa58;
        case 0x33aa5cu: goto label_33aa5c;
        case 0x33aa60u: goto label_33aa60;
        case 0x33aa64u: goto label_33aa64;
        case 0x33aa68u: goto label_33aa68;
        case 0x33aa6cu: goto label_33aa6c;
        case 0x33aa70u: goto label_33aa70;
        case 0x33aa74u: goto label_33aa74;
        case 0x33aa78u: goto label_33aa78;
        case 0x33aa7cu: goto label_33aa7c;
        case 0x33aa80u: goto label_33aa80;
        case 0x33aa84u: goto label_33aa84;
        case 0x33aa88u: goto label_33aa88;
        case 0x33aa8cu: goto label_33aa8c;
        case 0x33aa90u: goto label_33aa90;
        case 0x33aa94u: goto label_33aa94;
        case 0x33aa98u: goto label_33aa98;
        case 0x33aa9cu: goto label_33aa9c;
        case 0x33aaa0u: goto label_33aaa0;
        case 0x33aaa4u: goto label_33aaa4;
        case 0x33aaa8u: goto label_33aaa8;
        case 0x33aaacu: goto label_33aaac;
        case 0x33aab0u: goto label_33aab0;
        case 0x33aab4u: goto label_33aab4;
        case 0x33aab8u: goto label_33aab8;
        case 0x33aabcu: goto label_33aabc;
        case 0x33aac0u: goto label_33aac0;
        case 0x33aac4u: goto label_33aac4;
        case 0x33aac8u: goto label_33aac8;
        case 0x33aaccu: goto label_33aacc;
        case 0x33aad0u: goto label_33aad0;
        case 0x33aad4u: goto label_33aad4;
        case 0x33aad8u: goto label_33aad8;
        case 0x33aadcu: goto label_33aadc;
        case 0x33aae0u: goto label_33aae0;
        case 0x33aae4u: goto label_33aae4;
        case 0x33aae8u: goto label_33aae8;
        case 0x33aaecu: goto label_33aaec;
        case 0x33aaf0u: goto label_33aaf0;
        case 0x33aaf4u: goto label_33aaf4;
        case 0x33aaf8u: goto label_33aaf8;
        case 0x33aafcu: goto label_33aafc;
        case 0x33ab00u: goto label_33ab00;
        case 0x33ab04u: goto label_33ab04;
        case 0x33ab08u: goto label_33ab08;
        case 0x33ab0cu: goto label_33ab0c;
        case 0x33ab10u: goto label_33ab10;
        case 0x33ab14u: goto label_33ab14;
        case 0x33ab18u: goto label_33ab18;
        case 0x33ab1cu: goto label_33ab1c;
        case 0x33ab20u: goto label_33ab20;
        case 0x33ab24u: goto label_33ab24;
        case 0x33ab28u: goto label_33ab28;
        case 0x33ab2cu: goto label_33ab2c;
        case 0x33ab30u: goto label_33ab30;
        case 0x33ab34u: goto label_33ab34;
        case 0x33ab38u: goto label_33ab38;
        case 0x33ab3cu: goto label_33ab3c;
        case 0x33ab40u: goto label_33ab40;
        case 0x33ab44u: goto label_33ab44;
        case 0x33ab48u: goto label_33ab48;
        case 0x33ab4cu: goto label_33ab4c;
        case 0x33ab50u: goto label_33ab50;
        case 0x33ab54u: goto label_33ab54;
        case 0x33ab58u: goto label_33ab58;
        case 0x33ab5cu: goto label_33ab5c;
        case 0x33ab60u: goto label_33ab60;
        case 0x33ab64u: goto label_33ab64;
        case 0x33ab68u: goto label_33ab68;
        case 0x33ab6cu: goto label_33ab6c;
        case 0x33ab70u: goto label_33ab70;
        case 0x33ab74u: goto label_33ab74;
        case 0x33ab78u: goto label_33ab78;
        case 0x33ab7cu: goto label_33ab7c;
        case 0x33ab80u: goto label_33ab80;
        case 0x33ab84u: goto label_33ab84;
        case 0x33ab88u: goto label_33ab88;
        case 0x33ab8cu: goto label_33ab8c;
        case 0x33ab90u: goto label_33ab90;
        case 0x33ab94u: goto label_33ab94;
        case 0x33ab98u: goto label_33ab98;
        case 0x33ab9cu: goto label_33ab9c;
        case 0x33aba0u: goto label_33aba0;
        case 0x33aba4u: goto label_33aba4;
        case 0x33aba8u: goto label_33aba8;
        case 0x33abacu: goto label_33abac;
        case 0x33abb0u: goto label_33abb0;
        case 0x33abb4u: goto label_33abb4;
        case 0x33abb8u: goto label_33abb8;
        case 0x33abbcu: goto label_33abbc;
        case 0x33abc0u: goto label_33abc0;
        case 0x33abc4u: goto label_33abc4;
        case 0x33abc8u: goto label_33abc8;
        case 0x33abccu: goto label_33abcc;
        case 0x33abd0u: goto label_33abd0;
        case 0x33abd4u: goto label_33abd4;
        case 0x33abd8u: goto label_33abd8;
        case 0x33abdcu: goto label_33abdc;
        case 0x33abe0u: goto label_33abe0;
        case 0x33abe4u: goto label_33abe4;
        case 0x33abe8u: goto label_33abe8;
        case 0x33abecu: goto label_33abec;
        case 0x33abf0u: goto label_33abf0;
        case 0x33abf4u: goto label_33abf4;
        case 0x33abf8u: goto label_33abf8;
        case 0x33abfcu: goto label_33abfc;
        case 0x33ac00u: goto label_33ac00;
        case 0x33ac04u: goto label_33ac04;
        case 0x33ac08u: goto label_33ac08;
        case 0x33ac0cu: goto label_33ac0c;
        case 0x33ac10u: goto label_33ac10;
        case 0x33ac14u: goto label_33ac14;
        case 0x33ac18u: goto label_33ac18;
        case 0x33ac1cu: goto label_33ac1c;
        case 0x33ac20u: goto label_33ac20;
        case 0x33ac24u: goto label_33ac24;
        case 0x33ac28u: goto label_33ac28;
        case 0x33ac2cu: goto label_33ac2c;
        case 0x33ac30u: goto label_33ac30;
        case 0x33ac34u: goto label_33ac34;
        case 0x33ac38u: goto label_33ac38;
        case 0x33ac3cu: goto label_33ac3c;
        case 0x33ac40u: goto label_33ac40;
        case 0x33ac44u: goto label_33ac44;
        case 0x33ac48u: goto label_33ac48;
        case 0x33ac4cu: goto label_33ac4c;
        case 0x33ac50u: goto label_33ac50;
        case 0x33ac54u: goto label_33ac54;
        case 0x33ac58u: goto label_33ac58;
        case 0x33ac5cu: goto label_33ac5c;
        case 0x33ac60u: goto label_33ac60;
        case 0x33ac64u: goto label_33ac64;
        case 0x33ac68u: goto label_33ac68;
        case 0x33ac6cu: goto label_33ac6c;
        case 0x33ac70u: goto label_33ac70;
        case 0x33ac74u: goto label_33ac74;
        case 0x33ac78u: goto label_33ac78;
        case 0x33ac7cu: goto label_33ac7c;
        case 0x33ac80u: goto label_33ac80;
        case 0x33ac84u: goto label_33ac84;
        case 0x33ac88u: goto label_33ac88;
        case 0x33ac8cu: goto label_33ac8c;
        case 0x33ac90u: goto label_33ac90;
        case 0x33ac94u: goto label_33ac94;
        case 0x33ac98u: goto label_33ac98;
        case 0x33ac9cu: goto label_33ac9c;
        case 0x33aca0u: goto label_33aca0;
        case 0x33aca4u: goto label_33aca4;
        case 0x33aca8u: goto label_33aca8;
        case 0x33acacu: goto label_33acac;
        case 0x33acb0u: goto label_33acb0;
        case 0x33acb4u: goto label_33acb4;
        case 0x33acb8u: goto label_33acb8;
        case 0x33acbcu: goto label_33acbc;
        case 0x33acc0u: goto label_33acc0;
        case 0x33acc4u: goto label_33acc4;
        case 0x33acc8u: goto label_33acc8;
        case 0x33acccu: goto label_33accc;
        case 0x33acd0u: goto label_33acd0;
        case 0x33acd4u: goto label_33acd4;
        case 0x33acd8u: goto label_33acd8;
        case 0x33acdcu: goto label_33acdc;
        case 0x33ace0u: goto label_33ace0;
        case 0x33ace4u: goto label_33ace4;
        case 0x33ace8u: goto label_33ace8;
        case 0x33acecu: goto label_33acec;
        case 0x33acf0u: goto label_33acf0;
        case 0x33acf4u: goto label_33acf4;
        case 0x33acf8u: goto label_33acf8;
        case 0x33acfcu: goto label_33acfc;
        case 0x33ad00u: goto label_33ad00;
        case 0x33ad04u: goto label_33ad04;
        default: break;
    }

    ctx->pc = 0x33aa00u;

label_33aa00:
    // 0x33aa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33aa04:
    // 0x33aa04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33aa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33aa08:
    // 0x33aa08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33aa0c:
    // 0x33aa0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x33aa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33aa10:
    // 0x33aa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33aa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33aa14:
    // 0x33aa14: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_33aa18:
    if (ctx->pc == 0x33AA18u) {
        ctx->pc = 0x33AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA14u;
        // 0x33aa18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA1Cu;
        goto label_33aa1c;
    }
    ctx->pc = 0x33AA14u;
    {
        const bool branch_taken_0x33aa14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA14u;
        // 0x33aa18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa14) {
            ctx->pc = 0x33AA40u;
            goto label_33aa40;
        }
    }
    ctx->pc = 0x33AA1Cu;
label_33aa1c:
    // 0x33aa1c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x33aa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_33aa20:
    // 0x33aa20: 0xc209bb8  jal         func_826EE0
label_33aa24:
    if (ctx->pc == 0x33AA24u) {
        ctx->pc = 0x33AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA20u;
        // 0x33aa24: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA28u;
        goto label_33aa28;
    }
    ctx->pc = 0x33AA20u;
    SET_GPR_U32(ctx, 31, 0x33AA28u);
    ctx->pc = 0x33AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA20u;
    // 0x33aa24: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EE0u, 0x33AA20u, 0x33AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA28u;
label_33aa28:
    // 0x33aa28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33aa28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33aa2c:
    // 0x33aa2c: 0xc0ce8fc  jal         func_33A3F0
label_33aa30:
    if (ctx->pc == 0x33AA30u) {
        ctx->pc = 0x33AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA2Cu;
        // 0x33aa30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA34u;
        goto label_33aa34;
    }
    ctx->pc = 0x33AA2Cu;
    SET_GPR_U32(ctx, 31, 0x33AA34u);
    ctx->pc = 0x33AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA2Cu;
    // 0x33aa30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33AA2Cu, 0x33AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA34u;
label_33aa34:
    // 0x33aa34: 0x8e220de8  lw          $v0, 0xDE8($s1)
    ctx->pc = 0x33aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3560)));
label_33aa38:
    // 0x33aa38: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
label_33aa3c:
    if (ctx->pc == 0x33AA3Cu) {
        ctx->pc = 0x33AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA38u;
        // 0x33aa3c: 0xae200de8  sw          $zero, 0xDE8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3560), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA40u;
        goto label_33aa40;
    }
    ctx->pc = 0x33AA38u;
    {
        const bool branch_taken_0x33aa38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x33aa38) {
            ctx->pc = 0x33AA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AA38u;
            // 0x33aa3c: 0xae200de8  sw          $zero, 0xDE8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 3560), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AA40u;
            goto label_33aa40;
        }
    }
    ctx->pc = 0x33AA40u;
label_33aa40:
    // 0x33aa40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33aa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33aa44:
    // 0x33aa44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33aa44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33aa48:
    // 0x33aa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33aa4c:
    // 0x33aa4c: 0x3e00008  jr          $ra
label_33aa50:
    if (ctx->pc == 0x33AA50u) {
        ctx->pc = 0x33AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA4Cu;
        // 0x33aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA54u;
        goto label_33aa54;
    }
    ctx->pc = 0x33AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA4Cu;
        // 0x33aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AA54u;
label_33aa54:
    // 0x33aa54: 0x0  nop
    ctx->pc = 0x33aa54u;
    // NOP
label_33aa58:
    // 0x33aa58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33aa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33aa5c:
    // 0x33aa5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33aa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33aa60:
    // 0x33aa60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33aa64:
    // 0x33aa64: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33aa64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33aa68:
    // 0x33aa68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33aa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33aa6c:
    // 0x33aa6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33aa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33aa70:
    // 0x33aa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33aa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33aa74:
    // 0x33aa74: 0x26040df4  addiu       $a0, $s0, 0xDF4
    ctx->pc = 0x33aa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3572));
label_33aa78:
    // 0x33aa78: 0xae000e68  sw          $zero, 0xE68($s0)
    ctx->pc = 0x33aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3688), GPR_U32(ctx, 0));
label_33aa7c:
    // 0x33aa7c: 0xc1eb53a  jal         func_7AD4E8
label_33aa80:
    if (ctx->pc == 0x33AA80u) {
        ctx->pc = 0x33AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA7Cu;
        // 0x33aa80: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA84u;
        goto label_33aa84;
    }
    ctx->pc = 0x33AA7Cu;
    SET_GPR_U32(ctx, 31, 0x33AA84u);
    ctx->pc = 0x33AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AA7Cu;
    // 0x33aa80: 0x2611001c  addiu       $s1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33AA7Cu, 0x33AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AA84u;
label_33aa84:
    // 0x33aa84: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x33aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33aa88:
    // 0x33aa88: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_33aa8c:
    if (ctx->pc == 0x33AA8Cu) {
        ctx->pc = 0x33AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA88u;
        // 0x33aa8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AA90u;
        goto label_33aa90;
    }
    ctx->pc = 0x33AA88u;
    {
        const bool branch_taken_0x33aa88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA88u;
        // 0x33aa8c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa88) {
            ctx->pc = 0x33AABCu;
            goto label_33aabc;
        }
    }
    ctx->pc = 0x33AA90u;
label_33aa90:
    // 0x33aa90: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x33aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_33aa94:
    // 0x33aa94: 0x0  nop
    ctx->pc = 0x33aa94u;
    // NOP
label_33aa98:
    // 0x33aa98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x33aa98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_33aa9c:
    // 0x33aa9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33aa9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33aaa0:
    // 0x33aaa0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33aaa4:
    // 0x33aaa4: 0x60f809  jalr        $v1
label_33aaa8:
    if (ctx->pc == 0x33AAA8u) {
        ctx->pc = 0x33AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAA4u;
        // 0x33aaa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AAACu;
        goto label_33aaac;
    }
    ctx->pc = 0x33AAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33AAACu);
        ctx->pc = 0x33AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAA4u;
        // 0x33aaa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AAA4u, 0x33AAACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33AAACu;
label_33aaac:
    // 0x33aaac: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x33aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_33aab0:
    // 0x33aab0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_33aab4:
    if (ctx->pc == 0x33AAB4u) {
        ctx->pc = 0x33AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAB0u;
        // 0x33aab4: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AAB8u;
        goto label_33aab8;
    }
    ctx->pc = 0x33AAB0u;
    {
        const bool branch_taken_0x33aab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33aab0) {
            ctx->pc = 0x33AAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AAB0u;
            // 0x33aab4: 0x8e22004c  lw          $v0, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33aa98;
        }
    }
    ctx->pc = 0x33AAB8u;
label_33aab8:
    // 0x33aab8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33aab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33aabc:
    // 0x33aabc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33aabcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33aac0:
    // 0x33aac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33aac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33aac4:
    // 0x33aac4: 0x3e00008  jr          $ra
label_33aac8:
    if (ctx->pc == 0x33AAC8u) {
        ctx->pc = 0x33AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAC4u;
        // 0x33aac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AACCu;
        goto label_33aacc;
    }
    ctx->pc = 0x33AAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAC4u;
        // 0x33aac8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AACCu;
label_33aacc:
    // 0x33aacc: 0x0  nop
    ctx->pc = 0x33aaccu;
    // NOP
label_33aad0:
    // 0x33aad0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x33aad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33aad4:
    // 0x33aad4: 0x0  nop
    ctx->pc = 0x33aad4u;
    // NOP
label_33aad8:
    // 0x33aad8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33aad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_33aadc:
    // 0x33aadc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33aadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_33aae0:
    // 0x33aae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33aae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33aae4:
    // 0x33aae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33aae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33aae8:
    // 0x33aae8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x33aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33aaec:
    // 0x33aaec: 0x50400076  beql        $v0, $zero, . + 4 + (0x76 << 2)
label_33aaf0:
    if (ctx->pc == 0x33AAF0u) {
        ctx->pc = 0x33AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAECu;
        // 0x33aaf0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AAF4u;
        goto label_33aaf4;
    }
    ctx->pc = 0x33AAECu;
    {
        const bool branch_taken_0x33aaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aaec) {
            ctx->pc = 0x33AAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AAECu;
            // 0x33aaf0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33ACC8u;
            goto label_33acc8;
        }
    }
    ctx->pc = 0x33AAF4u;
label_33aaf4:
    // 0x33aaf4: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x33aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_33aaf8:
    // 0x33aaf8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x33aaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_33aafc:
    // 0x33aafc: 0x2c830021  sltiu       $v1, $a0, 0x21
    ctx->pc = 0x33aafcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
label_33ab00:
    // 0x33ab00: 0x1060006d  beqz        $v1, . + 4 + (0x6D << 2)
label_33ab04:
    if (ctx->pc == 0x33AB04u) {
        ctx->pc = 0x33AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB00u;
        // 0x33ab04: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB08u;
        goto label_33ab08;
    }
    ctx->pc = 0x33AB00u;
    {
        const bool branch_taken_0x33ab00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB00u;
        // 0x33ab04: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab00) {
            ctx->pc = 0x33ACB8u;
            goto label_33acb8;
        }
    }
    ctx->pc = 0x33AB08u;
label_33ab08:
    // 0x33ab08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x33ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_33ab0c:
    // 0x33ab0c: 0x2442d880  addiu       $v0, $v0, -0x2780
    ctx->pc = 0x33ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957184));
label_33ab10:
    // 0x33ab10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33ab10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33ab14:
    // 0x33ab14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33ab14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33ab18:
    // 0x33ab18: 0x800008  jr          $a0
label_33ab1c:
    if (ctx->pc == 0x33AB1Cu) {
        ctx->pc = 0x33AB20u;
        goto label_33ab20;
    }
    ctx->pc = 0x33AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33AB20u: goto label_33ab20;
            case 0x33AB30u: goto label_33ab30;
            case 0x33AB40u: goto label_33ab40;
            case 0x33AB50u: goto label_33ab50;
            case 0x33AB60u: goto label_33ab60;
            case 0x33AB70u: goto label_33ab70;
            case 0x33AB80u: goto label_33ab80;
            case 0x33AB90u: goto label_33ab90;
            case 0x33ABA0u: goto label_33aba0;
            case 0x33ABB0u: goto label_33abb0;
            case 0x33ABC0u: goto label_33abc0;
            case 0x33ABD0u: goto label_33abd0;
            case 0x33ABE0u: goto label_33abe0;
            case 0x33ABF0u: goto label_33abf0;
            case 0x33AC00u: goto label_33ac00;
            case 0x33AC10u: goto label_33ac10;
            case 0x33AC20u: goto label_33ac20;
            case 0x33AC30u: goto label_33ac30;
            case 0x33AC40u: goto label_33ac40;
            case 0x33AC50u: goto label_33ac50;
            case 0x33AC60u: goto label_33ac60;
            case 0x33AC70u: goto label_33ac70;
            case 0x33AC80u: goto label_33ac80;
            case 0x33AC90u: goto label_33ac90;
            case 0x33ACA0u: goto label_33aca0;
            case 0x33ACB0u: goto label_33acb0;
            case 0x33ACB8u: goto label_33acb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AB18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33AB20u;
label_33ab20:
    // 0x33ab20: 0xc0cfae2  jal         func_33EB88
label_33ab24:
    if (ctx->pc == 0x33AB24u) {
        ctx->pc = 0x33AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB20u;
        // 0x33ab24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB28u;
        goto label_33ab28;
    }
    ctx->pc = 0x33AB20u;
    SET_GPR_U32(ctx, 31, 0x33AB28u);
    ctx->pc = 0x33AB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB20u;
    // 0x33ab24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33EB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33EB88u, 0x33AB20u, 0x33AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB28u;
label_33ab28:
    // 0x33ab28: 0x10000064  b           . + 4 + (0x64 << 2)
label_33ab2c:
    if (ctx->pc == 0x33AB2Cu) {
        ctx->pc = 0x33AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB28u;
        // 0x33ab2c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB30u;
        goto label_33ab30;
    }
    ctx->pc = 0x33AB28u;
    {
        const bool branch_taken_0x33ab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB28u;
        // 0x33ab2c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab28) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB30u;
label_33ab30:
    // 0x33ab30: 0xc0cec20  jal         func_33B080
label_33ab34:
    if (ctx->pc == 0x33AB34u) {
        ctx->pc = 0x33AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB30u;
        // 0x33ab34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB38u;
        goto label_33ab38;
    }
    ctx->pc = 0x33AB30u;
    SET_GPR_U32(ctx, 31, 0x33AB38u);
    ctx->pc = 0x33AB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB30u;
    // 0x33ab34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B080u, 0x33AB30u, 0x33AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB38u;
label_33ab38:
    // 0x33ab38: 0x10000060  b           . + 4 + (0x60 << 2)
label_33ab3c:
    if (ctx->pc == 0x33AB3Cu) {
        ctx->pc = 0x33AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB38u;
        // 0x33ab3c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB40u;
        goto label_33ab40;
    }
    ctx->pc = 0x33AB38u;
    {
        const bool branch_taken_0x33ab38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB38u;
        // 0x33ab3c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab38) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB40u;
label_33ab40:
    // 0x33ab40: 0xc0cfb52  jal         func_33ED48
label_33ab44:
    if (ctx->pc == 0x33AB44u) {
        ctx->pc = 0x33AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB40u;
        // 0x33ab44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB48u;
        goto label_33ab48;
    }
    ctx->pc = 0x33AB40u;
    SET_GPR_U32(ctx, 31, 0x33AB48u);
    ctx->pc = 0x33AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB40u;
    // 0x33ab44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33ED48u, 0x33AB40u, 0x33AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB48u;
label_33ab48:
    // 0x33ab48: 0x1000005c  b           . + 4 + (0x5C << 2)
label_33ab4c:
    if (ctx->pc == 0x33AB4Cu) {
        ctx->pc = 0x33AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB48u;
        // 0x33ab4c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB50u;
        goto label_33ab50;
    }
    ctx->pc = 0x33AB48u;
    {
        const bool branch_taken_0x33ab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB48u;
        // 0x33ab4c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab48) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB50u;
label_33ab50:
    // 0x33ab50: 0xc0cfc3c  jal         func_33F0F0
label_33ab54:
    if (ctx->pc == 0x33AB54u) {
        ctx->pc = 0x33AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB50u;
        // 0x33ab54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB58u;
        goto label_33ab58;
    }
    ctx->pc = 0x33AB50u;
    SET_GPR_U32(ctx, 31, 0x33AB58u);
    ctx->pc = 0x33AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB50u;
    // 0x33ab54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F0F0u, 0x33AB50u, 0x33AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB58u;
label_33ab58:
    // 0x33ab58: 0x10000058  b           . + 4 + (0x58 << 2)
label_33ab5c:
    if (ctx->pc == 0x33AB5Cu) {
        ctx->pc = 0x33AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB58u;
        // 0x33ab5c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB60u;
        goto label_33ab60;
    }
    ctx->pc = 0x33AB58u;
    {
        const bool branch_taken_0x33ab58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB58u;
        // 0x33ab5c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab58) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB60u;
label_33ab60:
    // 0x33ab60: 0xc0cfe40  jal         func_33F900
label_33ab64:
    if (ctx->pc == 0x33AB64u) {
        ctx->pc = 0x33AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB60u;
        // 0x33ab64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB68u;
        goto label_33ab68;
    }
    ctx->pc = 0x33AB60u;
    SET_GPR_U32(ctx, 31, 0x33AB68u);
    ctx->pc = 0x33AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB60u;
    // 0x33ab64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F900u, 0x33AB60u, 0x33AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB68u;
label_33ab68:
    // 0x33ab68: 0x10000054  b           . + 4 + (0x54 << 2)
label_33ab6c:
    if (ctx->pc == 0x33AB6Cu) {
        ctx->pc = 0x33AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB68u;
        // 0x33ab6c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB70u;
        goto label_33ab70;
    }
    ctx->pc = 0x33AB68u;
    {
        const bool branch_taken_0x33ab68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB68u;
        // 0x33ab6c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab68) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB70u;
label_33ab70:
    // 0x33ab70: 0xc0d03c2  jal         func_340F08
label_33ab74:
    if (ctx->pc == 0x33AB74u) {
        ctx->pc = 0x33AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB70u;
        // 0x33ab74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB78u;
        goto label_33ab78;
    }
    ctx->pc = 0x33AB70u;
    SET_GPR_U32(ctx, 31, 0x33AB78u);
    ctx->pc = 0x33AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB70u;
    // 0x33ab74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x340F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x340F08u, 0x33AB70u, 0x33AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB78u;
label_33ab78:
    // 0x33ab78: 0x10000050  b           . + 4 + (0x50 << 2)
label_33ab7c:
    if (ctx->pc == 0x33AB7Cu) {
        ctx->pc = 0x33AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB78u;
        // 0x33ab7c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB80u;
        goto label_33ab80;
    }
    ctx->pc = 0x33AB78u;
    {
        const bool branch_taken_0x33ab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB78u;
        // 0x33ab7c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab78) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB80u;
label_33ab80:
    // 0x33ab80: 0xc0d07c6  jal         func_341F18
label_33ab84:
    if (ctx->pc == 0x33AB84u) {
        ctx->pc = 0x33AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB80u;
        // 0x33ab84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB88u;
        goto label_33ab88;
    }
    ctx->pc = 0x33AB80u;
    SET_GPR_U32(ctx, 31, 0x33AB88u);
    ctx->pc = 0x33AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB80u;
    // 0x33ab84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x341F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x341F18u, 0x33AB80u, 0x33AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB88u;
label_33ab88:
    // 0x33ab88: 0x1000004c  b           . + 4 + (0x4C << 2)
label_33ab8c:
    if (ctx->pc == 0x33AB8Cu) {
        ctx->pc = 0x33AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB88u;
        // 0x33ab8c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB90u;
        goto label_33ab90;
    }
    ctx->pc = 0x33AB88u;
    {
        const bool branch_taken_0x33ab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB88u;
        // 0x33ab8c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab88) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AB90u;
label_33ab90:
    // 0x33ab90: 0xc0d0aae  jal         func_342AB8
label_33ab94:
    if (ctx->pc == 0x33AB94u) {
        ctx->pc = 0x33AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB90u;
        // 0x33ab94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AB98u;
        goto label_33ab98;
    }
    ctx->pc = 0x33AB90u;
    SET_GPR_U32(ctx, 31, 0x33AB98u);
    ctx->pc = 0x33AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AB90u;
    // 0x33ab94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342AB8u, 0x33AB90u, 0x33AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AB98u;
label_33ab98:
    // 0x33ab98: 0x10000048  b           . + 4 + (0x48 << 2)
label_33ab9c:
    if (ctx->pc == 0x33AB9Cu) {
        ctx->pc = 0x33AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB98u;
        // 0x33ab9c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABA0u;
        goto label_33aba0;
    }
    ctx->pc = 0x33AB98u;
    {
        const bool branch_taken_0x33ab98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB98u;
        // 0x33ab9c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab98) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABA0u;
label_33aba0:
    // 0x33aba0: 0xc0d0bf2  jal         func_342FC8
label_33aba4:
    if (ctx->pc == 0x33ABA4u) {
        ctx->pc = 0x33ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABA0u;
        // 0x33aba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABA8u;
        goto label_33aba8;
    }
    ctx->pc = 0x33ABA0u;
    SET_GPR_U32(ctx, 31, 0x33ABA8u);
    ctx->pc = 0x33ABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABA0u;
    // 0x33aba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x342FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x342FC8u, 0x33ABA0u, 0x33ABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABA8u;
label_33aba8:
    // 0x33aba8: 0x10000044  b           . + 4 + (0x44 << 2)
label_33abac:
    if (ctx->pc == 0x33ABACu) {
        ctx->pc = 0x33ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABA8u;
        // 0x33abac: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABB0u;
        goto label_33abb0;
    }
    ctx->pc = 0x33ABA8u;
    {
        const bool branch_taken_0x33aba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABA8u;
        // 0x33abac: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aba8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABB0u;
label_33abb0:
    // 0x33abb0: 0xc0d0d58  jal         func_343560
label_33abb4:
    if (ctx->pc == 0x33ABB4u) {
        ctx->pc = 0x33ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABB0u;
        // 0x33abb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABB8u;
        goto label_33abb8;
    }
    ctx->pc = 0x33ABB0u;
    SET_GPR_U32(ctx, 31, 0x33ABB8u);
    ctx->pc = 0x33ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABB0u;
    // 0x33abb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343560u, 0x33ABB0u, 0x33ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABB8u;
label_33abb8:
    // 0x33abb8: 0x10000040  b           . + 4 + (0x40 << 2)
label_33abbc:
    if (ctx->pc == 0x33ABBCu) {
        ctx->pc = 0x33ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABB8u;
        // 0x33abbc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABC0u;
        goto label_33abc0;
    }
    ctx->pc = 0x33ABB8u;
    {
        const bool branch_taken_0x33abb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABB8u;
        // 0x33abbc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abb8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABC0u;
label_33abc0:
    // 0x33abc0: 0xc0cf69e  jal         func_33DA78
label_33abc4:
    if (ctx->pc == 0x33ABC4u) {
        ctx->pc = 0x33ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABC0u;
        // 0x33abc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABC8u;
        goto label_33abc8;
    }
    ctx->pc = 0x33ABC0u;
    SET_GPR_U32(ctx, 31, 0x33ABC8u);
    ctx->pc = 0x33ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABC0u;
    // 0x33abc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA78u, 0x33ABC0u, 0x33ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABC8u;
label_33abc8:
    // 0x33abc8: 0x1000003c  b           . + 4 + (0x3C << 2)
label_33abcc:
    if (ctx->pc == 0x33ABCCu) {
        ctx->pc = 0x33ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABC8u;
        // 0x33abcc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABD0u;
        goto label_33abd0;
    }
    ctx->pc = 0x33ABC8u;
    {
        const bool branch_taken_0x33abc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABC8u;
        // 0x33abcc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abc8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABD0u;
label_33abd0:
    // 0x33abd0: 0xc0cf7d0  jal         func_33DF40
label_33abd4:
    if (ctx->pc == 0x33ABD4u) {
        ctx->pc = 0x33ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABD0u;
        // 0x33abd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABD8u;
        goto label_33abd8;
    }
    ctx->pc = 0x33ABD0u;
    SET_GPR_U32(ctx, 31, 0x33ABD8u);
    ctx->pc = 0x33ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABD0u;
    // 0x33abd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DF40u, 0x33ABD0u, 0x33ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABD8u;
label_33abd8:
    // 0x33abd8: 0x10000038  b           . + 4 + (0x38 << 2)
label_33abdc:
    if (ctx->pc == 0x33ABDCu) {
        ctx->pc = 0x33ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABD8u;
        // 0x33abdc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABE0u;
        goto label_33abe0;
    }
    ctx->pc = 0x33ABD8u;
    {
        const bool branch_taken_0x33abd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABD8u;
        // 0x33abdc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abd8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABE0u;
label_33abe0:
    // 0x33abe0: 0xc0cf83a  jal         func_33E0E8
label_33abe4:
    if (ctx->pc == 0x33ABE4u) {
        ctx->pc = 0x33ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABE0u;
        // 0x33abe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABE8u;
        goto label_33abe8;
    }
    ctx->pc = 0x33ABE0u;
    SET_GPR_U32(ctx, 31, 0x33ABE8u);
    ctx->pc = 0x33ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABE0u;
    // 0x33abe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E0E8u, 0x33ABE0u, 0x33ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABE8u;
label_33abe8:
    // 0x33abe8: 0x10000034  b           . + 4 + (0x34 << 2)
label_33abec:
    if (ctx->pc == 0x33ABECu) {
        ctx->pc = 0x33ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABE8u;
        // 0x33abec: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABF0u;
        goto label_33abf0;
    }
    ctx->pc = 0x33ABE8u;
    {
        const bool branch_taken_0x33abe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABE8u;
        // 0x33abec: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abe8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ABF0u;
label_33abf0:
    // 0x33abf0: 0xc0cf890  jal         func_33E240
label_33abf4:
    if (ctx->pc == 0x33ABF4u) {
        ctx->pc = 0x33ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABF0u;
        // 0x33abf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ABF8u;
        goto label_33abf8;
    }
    ctx->pc = 0x33ABF0u;
    SET_GPR_U32(ctx, 31, 0x33ABF8u);
    ctx->pc = 0x33ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ABF0u;
    // 0x33abf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E240u, 0x33ABF0u, 0x33ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ABF8u;
label_33abf8:
    // 0x33abf8: 0x10000030  b           . + 4 + (0x30 << 2)
label_33abfc:
    if (ctx->pc == 0x33ABFCu) {
        ctx->pc = 0x33ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABF8u;
        // 0x33abfc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC00u;
        goto label_33ac00;
    }
    ctx->pc = 0x33ABF8u;
    {
        const bool branch_taken_0x33abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABF8u;
        // 0x33abfc: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abf8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC00u;
label_33ac00:
    // 0x33ac00: 0xc0cf9b2  jal         func_33E6C8
label_33ac04:
    if (ctx->pc == 0x33AC04u) {
        ctx->pc = 0x33AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC00u;
        // 0x33ac04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC08u;
        goto label_33ac08;
    }
    ctx->pc = 0x33AC00u;
    SET_GPR_U32(ctx, 31, 0x33AC08u);
    ctx->pc = 0x33AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC00u;
    // 0x33ac04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E6C8u, 0x33AC00u, 0x33AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC08u;
label_33ac08:
    // 0x33ac08: 0x1000002c  b           . + 4 + (0x2C << 2)
label_33ac0c:
    if (ctx->pc == 0x33AC0Cu) {
        ctx->pc = 0x33AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC08u;
        // 0x33ac0c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC10u;
        goto label_33ac10;
    }
    ctx->pc = 0x33AC08u;
    {
        const bool branch_taken_0x33ac08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC08u;
        // 0x33ac0c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac08) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC10u;
label_33ac10:
    // 0x33ac10: 0xc0cf908  jal         func_33E420
label_33ac14:
    if (ctx->pc == 0x33AC14u) {
        ctx->pc = 0x33AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC10u;
        // 0x33ac14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC18u;
        goto label_33ac18;
    }
    ctx->pc = 0x33AC10u;
    SET_GPR_U32(ctx, 31, 0x33AC18u);
    ctx->pc = 0x33AC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC10u;
    // 0x33ac14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E420u, 0x33AC10u, 0x33AC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC18u;
label_33ac18:
    // 0x33ac18: 0x10000028  b           . + 4 + (0x28 << 2)
label_33ac1c:
    if (ctx->pc == 0x33AC1Cu) {
        ctx->pc = 0x33AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC18u;
        // 0x33ac1c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC20u;
        goto label_33ac20;
    }
    ctx->pc = 0x33AC18u;
    {
        const bool branch_taken_0x33ac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC18u;
        // 0x33ac1c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac18) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC20u;
label_33ac20:
    // 0x33ac20: 0xc0cf780  jal         func_33DE00
label_33ac24:
    if (ctx->pc == 0x33AC24u) {
        ctx->pc = 0x33AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC20u;
        // 0x33ac24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC28u;
        goto label_33ac28;
    }
    ctx->pc = 0x33AC20u;
    SET_GPR_U32(ctx, 31, 0x33AC28u);
    ctx->pc = 0x33AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC20u;
    // 0x33ac24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DE00u, 0x33AC20u, 0x33AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC28u;
label_33ac28:
    // 0x33ac28: 0x10000024  b           . + 4 + (0x24 << 2)
label_33ac2c:
    if (ctx->pc == 0x33AC2Cu) {
        ctx->pc = 0x33AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC28u;
        // 0x33ac2c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC30u;
        goto label_33ac30;
    }
    ctx->pc = 0x33AC28u;
    {
        const bool branch_taken_0x33ac28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC28u;
        // 0x33ac2c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac28) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC30u;
label_33ac30:
    // 0x33ac30: 0xc0cf730  jal         func_33DCC0
label_33ac34:
    if (ctx->pc == 0x33AC34u) {
        ctx->pc = 0x33AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC30u;
        // 0x33ac34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC38u;
        goto label_33ac38;
    }
    ctx->pc = 0x33AC30u;
    SET_GPR_U32(ctx, 31, 0x33AC38u);
    ctx->pc = 0x33AC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC30u;
    // 0x33ac34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DCC0u, 0x33AC30u, 0x33AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC38u;
label_33ac38:
    // 0x33ac38: 0x10000020  b           . + 4 + (0x20 << 2)
label_33ac3c:
    if (ctx->pc == 0x33AC3Cu) {
        ctx->pc = 0x33AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC38u;
        // 0x33ac3c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC40u;
        goto label_33ac40;
    }
    ctx->pc = 0x33AC38u;
    {
        const bool branch_taken_0x33ac38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC38u;
        // 0x33ac3c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac38) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC40u;
label_33ac40:
    // 0x33ac40: 0xc0cf8ca  jal         func_33E328
label_33ac44:
    if (ctx->pc == 0x33AC44u) {
        ctx->pc = 0x33AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC40u;
        // 0x33ac44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC48u;
        goto label_33ac48;
    }
    ctx->pc = 0x33AC40u;
    SET_GPR_U32(ctx, 31, 0x33AC48u);
    ctx->pc = 0x33AC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC40u;
    // 0x33ac44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E328u, 0x33AC40u, 0x33AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC48u;
label_33ac48:
    // 0x33ac48: 0x1000001c  b           . + 4 + (0x1C << 2)
label_33ac4c:
    if (ctx->pc == 0x33AC4Cu) {
        ctx->pc = 0x33AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC48u;
        // 0x33ac4c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC50u;
        goto label_33ac50;
    }
    ctx->pc = 0x33AC48u;
    {
        const bool branch_taken_0x33ac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC48u;
        // 0x33ac4c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac48) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC50u;
label_33ac50:
    // 0x33ac50: 0xc0cf94e  jal         func_33E538
label_33ac54:
    if (ctx->pc == 0x33AC54u) {
        ctx->pc = 0x33AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC50u;
        // 0x33ac54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC58u;
        goto label_33ac58;
    }
    ctx->pc = 0x33AC50u;
    SET_GPR_U32(ctx, 31, 0x33AC58u);
    ctx->pc = 0x33AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC50u;
    // 0x33ac54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E538u, 0x33AC50u, 0x33AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC58u;
label_33ac58:
    // 0x33ac58: 0x10000018  b           . + 4 + (0x18 << 2)
label_33ac5c:
    if (ctx->pc == 0x33AC5Cu) {
        ctx->pc = 0x33AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC58u;
        // 0x33ac5c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC60u;
        goto label_33ac60;
    }
    ctx->pc = 0x33AC58u;
    {
        const bool branch_taken_0x33ac58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC58u;
        // 0x33ac5c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac58) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC60u;
label_33ac60:
    // 0x33ac60: 0xc0cfaa4  jal         func_33EA90
label_33ac64:
    if (ctx->pc == 0x33AC64u) {
        ctx->pc = 0x33AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC60u;
        // 0x33ac64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC68u;
        goto label_33ac68;
    }
    ctx->pc = 0x33AC60u;
    SET_GPR_U32(ctx, 31, 0x33AC68u);
    ctx->pc = 0x33AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC60u;
    // 0x33ac64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33EA90u, 0x33AC60u, 0x33AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC68u;
label_33ac68:
    // 0x33ac68: 0x10000014  b           . + 4 + (0x14 << 2)
label_33ac6c:
    if (ctx->pc == 0x33AC6Cu) {
        ctx->pc = 0x33AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC68u;
        // 0x33ac6c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC70u;
        goto label_33ac70;
    }
    ctx->pc = 0x33AC68u;
    {
        const bool branch_taken_0x33ac68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC68u;
        // 0x33ac6c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac68) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC70u;
label_33ac70:
    // 0x33ac70: 0xc0cef40  jal         func_33BD00
label_33ac74:
    if (ctx->pc == 0x33AC74u) {
        ctx->pc = 0x33AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC70u;
        // 0x33ac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC78u;
        goto label_33ac78;
    }
    ctx->pc = 0x33AC70u;
    SET_GPR_U32(ctx, 31, 0x33AC78u);
    ctx->pc = 0x33AC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC70u;
    // 0x33ac74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33BD00u, 0x33AC70u, 0x33AC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC78u;
label_33ac78:
    // 0x33ac78: 0x10000010  b           . + 4 + (0x10 << 2)
label_33ac7c:
    if (ctx->pc == 0x33AC7Cu) {
        ctx->pc = 0x33AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC78u;
        // 0x33ac7c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC80u;
        goto label_33ac80;
    }
    ctx->pc = 0x33AC78u;
    {
        const bool branch_taken_0x33ac78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC78u;
        // 0x33ac7c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac78) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC80u;
label_33ac80:
    // 0x33ac80: 0xc0cf04c  jal         func_33C130
label_33ac84:
    if (ctx->pc == 0x33AC84u) {
        ctx->pc = 0x33AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC80u;
        // 0x33ac84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC88u;
        goto label_33ac88;
    }
    ctx->pc = 0x33AC80u;
    SET_GPR_U32(ctx, 31, 0x33AC88u);
    ctx->pc = 0x33AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC80u;
    // 0x33ac84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C130u, 0x33AC80u, 0x33AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC88u;
label_33ac88:
    // 0x33ac88: 0x1000000c  b           . + 4 + (0xC << 2)
label_33ac8c:
    if (ctx->pc == 0x33AC8Cu) {
        ctx->pc = 0x33AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC88u;
        // 0x33ac8c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC90u;
        goto label_33ac90;
    }
    ctx->pc = 0x33AC88u;
    {
        const bool branch_taken_0x33ac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC88u;
        // 0x33ac8c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac88) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33AC90u;
label_33ac90:
    // 0x33ac90: 0xc0ceffa  jal         func_33BFE8
label_33ac94:
    if (ctx->pc == 0x33AC94u) {
        ctx->pc = 0x33AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC90u;
        // 0x33ac94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AC98u;
        goto label_33ac98;
    }
    ctx->pc = 0x33AC90u;
    SET_GPR_U32(ctx, 31, 0x33AC98u);
    ctx->pc = 0x33AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AC90u;
    // 0x33ac94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33BFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33BFE8u, 0x33AC90u, 0x33AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AC98u;
label_33ac98:
    // 0x33ac98: 0x10000008  b           . + 4 + (0x8 << 2)
label_33ac9c:
    if (ctx->pc == 0x33AC9Cu) {
        ctx->pc = 0x33AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC98u;
        // 0x33ac9c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACA0u;
        goto label_33aca0;
    }
    ctx->pc = 0x33AC98u;
    {
        const bool branch_taken_0x33ac98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC98u;
        // 0x33ac9c: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac98) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ACA0u;
label_33aca0:
    // 0x33aca0: 0xc0cee0c  jal         func_33B830
label_33aca4:
    if (ctx->pc == 0x33ACA4u) {
        ctx->pc = 0x33ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACA0u;
        // 0x33aca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACA8u;
        goto label_33aca8;
    }
    ctx->pc = 0x33ACA0u;
    SET_GPR_U32(ctx, 31, 0x33ACA8u);
    ctx->pc = 0x33ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ACA0u;
    // 0x33aca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B830u, 0x33ACA0u, 0x33ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ACA8u;
label_33aca8:
    // 0x33aca8: 0x10000004  b           . + 4 + (0x4 << 2)
label_33acac:
    if (ctx->pc == 0x33ACACu) {
        ctx->pc = 0x33ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACA8u;
        // 0x33acac: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACB0u;
        goto label_33acb0;
    }
    ctx->pc = 0x33ACA8u;
    {
        const bool branch_taken_0x33aca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACA8u;
        // 0x33acac: 0x8e020df4  lw          $v0, 0xDF4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aca8) {
            ctx->pc = 0x33ACBCu;
            goto label_33acbc;
        }
    }
    ctx->pc = 0x33ACB0u;
label_33acb0:
    // 0x33acb0: 0xc0cf9f6  jal         func_33E7D8
label_33acb4:
    if (ctx->pc == 0x33ACB4u) {
        ctx->pc = 0x33ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACB0u;
        // 0x33acb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACB8u;
        goto label_33acb8;
    }
    ctx->pc = 0x33ACB0u;
    SET_GPR_U32(ctx, 31, 0x33ACB8u);
    ctx->pc = 0x33ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ACB0u;
    // 0x33acb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33E7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33E7D8u, 0x33ACB0u, 0x33ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ACB8u;
label_33acb8:
    // 0x33acb8: 0x8e020df4  lw          $v0, 0xDF4($s0)
    ctx->pc = 0x33acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3572)));
label_33acbc:
    // 0x33acbc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x33acbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33acc0:
    // 0x33acc0: 0xae020e68  sw          $v0, 0xE68($s0)
    ctx->pc = 0x33acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3688), GPR_U32(ctx, 2));
label_33acc4:
    // 0x33acc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33acc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33acc8:
    // 0x33acc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33acc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33accc:
    // 0x33accc: 0x3e00008  jr          $ra
label_33acd0:
    if (ctx->pc == 0x33ACD0u) {
        ctx->pc = 0x33ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACCCu;
        // 0x33acd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACD4u;
        goto label_33acd4;
    }
    ctx->pc = 0x33ACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACCCu;
        // 0x33acd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33ACCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33ACD4u;
label_33acd4:
    // 0x33acd4: 0x0  nop
    ctx->pc = 0x33acd4u;
    // NOP
label_33acd8:
    // 0x33acd8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33acdc:
    // 0x33acdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33acdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_33ace0:
    // 0x33ace0: 0x2442daf0  addiu       $v0, $v0, -0x2510
    ctx->pc = 0x33ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957808));
label_33ace4:
    // 0x33ace4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ace4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33ace8:
    // 0x33ace8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x33ace8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_33acec:
    // 0x33acec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_33acf0:
    if (ctx->pc == 0x33ACF0u) {
        ctx->pc = 0x33ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACECu;
        // 0x33acf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33ACF4u;
        goto label_33acf4;
    }
    ctx->pc = 0x33ACECu;
    {
        const bool branch_taken_0x33acec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACECu;
        // 0x33acf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33acec) {
            ctx->pc = 0x33ACFCu;
            goto label_33acfc;
        }
    }
    ctx->pc = 0x33ACF4u;
label_33acf4:
    // 0x33acf4: 0xc1f203e  jal         func_7C80F8
label_33acf8:
    if (ctx->pc == 0x33ACF8u) {
        ctx->pc = 0x33ACFCu;
        goto label_33acfc;
    }
    ctx->pc = 0x33ACF4u;
    SET_GPR_U32(ctx, 31, 0x33ACFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x33ACF4u, 0x33ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ACFCu;
label_33acfc:
    // 0x33acfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33acfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33ad00:
    // 0x33ad00: 0x3e00008  jr          $ra
label_33ad04:
    if (ctx->pc == 0x33AD04u) {
        ctx->pc = 0x33AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD00u;
        // 0x33ad04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AD08u;
        goto label_fallthrough_0x33ad00;
    }
    ctx->pc = 0x33AD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD00u;
        // 0x33ad04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33ad00:
    ctx->pc = 0x33AD08u;
}
