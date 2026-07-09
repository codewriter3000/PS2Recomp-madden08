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

// Function: FUN_003b43c0
// Address: 0x3b43c0 - 0x3b4500
void FUN_003b43c0_0x3b43c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b43c0_0x3b43c0");
#endif

    switch (ctx->pc) {
        case 0x3b43c0u: goto label_3b43c0;
        case 0x3b43c4u: goto label_3b43c4;
        case 0x3b43c8u: goto label_3b43c8;
        case 0x3b43ccu: goto label_3b43cc;
        case 0x3b43d0u: goto label_3b43d0;
        case 0x3b43d4u: goto label_3b43d4;
        case 0x3b43d8u: goto label_3b43d8;
        case 0x3b43dcu: goto label_3b43dc;
        case 0x3b43e0u: goto label_3b43e0;
        case 0x3b43e4u: goto label_3b43e4;
        case 0x3b43e8u: goto label_3b43e8;
        case 0x3b43ecu: goto label_3b43ec;
        case 0x3b43f0u: goto label_3b43f0;
        case 0x3b43f4u: goto label_3b43f4;
        case 0x3b43f8u: goto label_3b43f8;
        case 0x3b43fcu: goto label_3b43fc;
        case 0x3b4400u: goto label_3b4400;
        case 0x3b4404u: goto label_3b4404;
        case 0x3b4408u: goto label_3b4408;
        case 0x3b440cu: goto label_3b440c;
        case 0x3b4410u: goto label_3b4410;
        case 0x3b4414u: goto label_3b4414;
        case 0x3b4418u: goto label_3b4418;
        case 0x3b441cu: goto label_3b441c;
        case 0x3b4420u: goto label_3b4420;
        case 0x3b4424u: goto label_3b4424;
        case 0x3b4428u: goto label_3b4428;
        case 0x3b442cu: goto label_3b442c;
        case 0x3b4430u: goto label_3b4430;
        case 0x3b4434u: goto label_3b4434;
        case 0x3b4438u: goto label_3b4438;
        case 0x3b443cu: goto label_3b443c;
        case 0x3b4440u: goto label_3b4440;
        case 0x3b4444u: goto label_3b4444;
        case 0x3b4448u: goto label_3b4448;
        case 0x3b444cu: goto label_3b444c;
        case 0x3b4450u: goto label_3b4450;
        case 0x3b4454u: goto label_3b4454;
        case 0x3b4458u: goto label_3b4458;
        case 0x3b445cu: goto label_3b445c;
        case 0x3b4460u: goto label_3b4460;
        case 0x3b4464u: goto label_3b4464;
        case 0x3b4468u: goto label_3b4468;
        case 0x3b446cu: goto label_3b446c;
        case 0x3b4470u: goto label_3b4470;
        case 0x3b4474u: goto label_3b4474;
        case 0x3b4478u: goto label_3b4478;
        case 0x3b447cu: goto label_3b447c;
        case 0x3b4480u: goto label_3b4480;
        case 0x3b4484u: goto label_3b4484;
        case 0x3b4488u: goto label_3b4488;
        case 0x3b448cu: goto label_3b448c;
        case 0x3b4490u: goto label_3b4490;
        case 0x3b4494u: goto label_3b4494;
        case 0x3b4498u: goto label_3b4498;
        case 0x3b449cu: goto label_3b449c;
        case 0x3b44a0u: goto label_3b44a0;
        case 0x3b44a4u: goto label_3b44a4;
        case 0x3b44a8u: goto label_3b44a8;
        case 0x3b44acu: goto label_3b44ac;
        case 0x3b44b0u: goto label_3b44b0;
        case 0x3b44b4u: goto label_3b44b4;
        case 0x3b44b8u: goto label_3b44b8;
        case 0x3b44bcu: goto label_3b44bc;
        case 0x3b44c0u: goto label_3b44c0;
        case 0x3b44c4u: goto label_3b44c4;
        case 0x3b44c8u: goto label_3b44c8;
        case 0x3b44ccu: goto label_3b44cc;
        case 0x3b44d0u: goto label_3b44d0;
        case 0x3b44d4u: goto label_3b44d4;
        case 0x3b44d8u: goto label_3b44d8;
        case 0x3b44dcu: goto label_3b44dc;
        case 0x3b44e0u: goto label_3b44e0;
        case 0x3b44e4u: goto label_3b44e4;
        case 0x3b44e8u: goto label_3b44e8;
        case 0x3b44ecu: goto label_3b44ec;
        case 0x3b44f0u: goto label_3b44f0;
        case 0x3b44f4u: goto label_3b44f4;
        case 0x3b44f8u: goto label_3b44f8;
        case 0x3b44fcu: goto label_3b44fc;
        default: break;
    }

    ctx->pc = 0x3b43c0u;

label_3b43c0:
    // 0x3b43c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b43c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b43c4:
    // 0x3b43c4: 0x3c02696d  lui         $v0, 0x696D
    ctx->pc = 0x3b43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26989 << 16));
label_3b43c8:
    // 0x3b43c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b43c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b43cc:
    // 0x3b43cc: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3b43ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3b43d0:
    // 0x3b43d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b43d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b43d4:
    // 0x3b43d4: 0x10c20037  beq         $a2, $v0, . + 4 + (0x37 << 2)
label_3b43d8:
    if (ctx->pc == 0x3B43D8u) {
        ctx->pc = 0x3B43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43D4u;
        // 0x3b43d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43DCu;
        goto label_3b43dc;
    }
    ctx->pc = 0x3B43D4u;
    {
        const bool branch_taken_0x3b43d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43D4u;
        // 0x3b43d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43d4) {
            ctx->pc = 0x3B44B4u;
            goto label_3b44b4;
        }
    }
    ctx->pc = 0x3B43DCu;
label_3b43dc:
    // 0x3b43dc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b43dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b43e0:
    // 0x3b43e0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3b43e4:
    if (ctx->pc == 0x3B43E4u) {
        ctx->pc = 0x3B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43E0u;
        // 0x3b43e4: 0x3c027465  lui         $v0, 0x7465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29797 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43E8u;
        goto label_3b43e8;
    }
    ctx->pc = 0x3B43E0u;
    {
        const bool branch_taken_0x3b43e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43E0u;
        // 0x3b43e4: 0x3c027465  lui         $v0, 0x7465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29797 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43e0) {
            ctx->pc = 0x3B4424u;
            goto label_3b4424;
        }
    }
    ctx->pc = 0x3B43E8u;
label_3b43e8:
    // 0x3b43e8: 0x3c02616a  lui         $v0, 0x616A
    ctx->pc = 0x3b43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24938 << 16));
label_3b43ec:
    // 0x3b43ec: 0x34426f69  ori         $v0, $v0, 0x6F69
    ctx->pc = 0x3b43ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28521);
label_3b43f0:
    // 0x3b43f0: 0x10c20030  beq         $a2, $v0, . + 4 + (0x30 << 2)
label_3b43f4:
    if (ctx->pc == 0x3B43F4u) {
        ctx->pc = 0x3B43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F0u;
        // 0x3b43f4: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B43F8u;
        goto label_3b43f8;
    }
    ctx->pc = 0x3B43F0u;
    {
        const bool branch_taken_0x3b43f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F0u;
        // 0x3b43f4: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43f0) {
            ctx->pc = 0x3B44B4u;
            goto label_3b44b4;
        }
    }
    ctx->pc = 0x3B43F8u;
label_3b43f8:
    // 0x3b43f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3b43fc:
    if (ctx->pc == 0x3B43FCu) {
        ctx->pc = 0x3B43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F8u;
        // 0x3b43fc: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4400u;
        goto label_3b4400;
    }
    ctx->pc = 0x3B43F8u;
    {
        const bool branch_taken_0x3b43f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B43F8u;
        // 0x3b43fc: 0x3c026675  lui         $v0, 0x6675 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26229 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b43f8) {
            ctx->pc = 0x3B4410u;
            goto label_3b4410;
        }
    }
    ctx->pc = 0x3B4400u;
label_3b4400:
    // 0x3b4400: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_3b4404:
    if (ctx->pc == 0x3B4404u) {
        ctx->pc = 0x3B4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4400u;
        // 0x3b4404: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4408u;
        goto label_3b4408;
    }
    ctx->pc = 0x3B4400u;
    {
        const bool branch_taken_0x3b4400 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4400u;
        // 0x3b4404: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4400) {
            ctx->pc = 0x3B4470u;
            goto label_3b4470;
        }
    }
    ctx->pc = 0x3B4408u;
label_3b4408:
    // 0x3b4408: 0x10000033  b           . + 4 + (0x33 << 2)
label_3b440c:
    if (ctx->pc == 0x3B440Cu) {
        ctx->pc = 0x3B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4408u;
        // 0x3b440c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4410u;
        goto label_3b4410;
    }
    ctx->pc = 0x3B4408u;
    {
        const bool branch_taken_0x3b4408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4408u;
        // 0x3b440c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4408) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4410u;
label_3b4410:
    // 0x3b4410: 0x34426c6c  ori         $v0, $v0, 0x6C6C
    ctx->pc = 0x3b4410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27756);
label_3b4414:
    // 0x3b4414: 0x10c20022  beq         $a2, $v0, . + 4 + (0x22 << 2)
label_3b4418:
    if (ctx->pc == 0x3B4418u) {
        ctx->pc = 0x3B4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4414u;
        // 0x3b4418: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B441Cu;
        goto label_3b441c;
    }
    ctx->pc = 0x3B4414u;
    {
        const bool branch_taken_0x3b4414 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4414u;
        // 0x3b4418: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4414) {
            ctx->pc = 0x3B44A0u;
            goto label_3b44a0;
        }
    }
    ctx->pc = 0x3B441Cu;
label_3b441c:
    // 0x3b441c: 0x1000002e  b           . + 4 + (0x2E << 2)
label_3b4420:
    if (ctx->pc == 0x3B4420u) {
        ctx->pc = 0x3B4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B441Cu;
        // 0x3b4420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4424u;
        goto label_3b4424;
    }
    ctx->pc = 0x3B441Cu;
    {
        const bool branch_taken_0x3b441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B441Cu;
        // 0x3b4420: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b441c) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4424u;
label_3b4424:
    // 0x3b4424: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3b4424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
label_3b4428:
    // 0x3b4428: 0x10c2001f  beq         $a2, $v0, . + 4 + (0x1F << 2)
label_3b442c:
    if (ctx->pc == 0x3B442Cu) {
        ctx->pc = 0x3B442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4428u;
        // 0x3b442c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4430u;
        goto label_3b4430;
    }
    ctx->pc = 0x3B4428u;
    {
        const bool branch_taken_0x3b4428 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4428u;
        // 0x3b442c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4428) {
            ctx->pc = 0x3B44A8u;
            goto label_3b44a8;
        }
    }
    ctx->pc = 0x3B4430u;
label_3b4430:
    // 0x3b4430: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3b4434:
    if (ctx->pc == 0x3B4434u) {
        ctx->pc = 0x3B4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4430u;
        // 0x3b4434: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4438u;
        goto label_3b4438;
    }
    ctx->pc = 0x3B4430u;
    {
        const bool branch_taken_0x3b4430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4430u;
        // 0x3b4434: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4430) {
            ctx->pc = 0x3B4450u;
            goto label_3b4450;
        }
    }
    ctx->pc = 0x3B4438u;
label_3b4438:
    // 0x3b4438: 0x3c027061  lui         $v0, 0x7061
    ctx->pc = 0x3b4438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
label_3b443c:
    // 0x3b443c: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3b443cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3b4440:
    // 0x3b4440: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
label_3b4444:
    if (ctx->pc == 0x3B4444u) {
        ctx->pc = 0x3B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4440u;
        // 0x3b4444: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4448u;
        goto label_3b4448;
    }
    ctx->pc = 0x3B4440u;
    {
        const bool branch_taken_0x3b4440 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4440u;
        // 0x3b4444: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4440) {
            ctx->pc = 0x3B4490u;
            goto label_3b4490;
        }
    }
    ctx->pc = 0x3B4448u;
label_3b4448:
    // 0x3b4448: 0x10000023  b           . + 4 + (0x23 << 2)
label_3b444c:
    if (ctx->pc == 0x3B444Cu) {
        ctx->pc = 0x3B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4448u;
        // 0x3b444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4450u;
        goto label_3b4450;
    }
    ctx->pc = 0x3B4448u;
    {
        const bool branch_taken_0x3b4448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4448u;
        // 0x3b444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4448) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4450u;
label_3b4450:
    // 0x3b4450: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4454:
    // 0x3b4454: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
label_3b4458:
    if (ctx->pc == 0x3B4458u) {
        ctx->pc = 0x3B4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4454u;
        // 0x3b4458: 0x3c027473  lui         $v0, 0x7473 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29811 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B445Cu;
        goto label_3b445c;
    }
    ctx->pc = 0x3B4454u;
    {
        const bool branch_taken_0x3b4454 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4454u;
        // 0x3b4458: 0x3c027473  lui         $v0, 0x7473 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29811 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4454) {
            ctx->pc = 0x3B4484u;
            goto label_3b4484;
        }
    }
    ctx->pc = 0x3B445Cu;
label_3b445c:
    // 0x3b445c: 0x34427461  ori         $v0, $v0, 0x7461
    ctx->pc = 0x3b445cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29793);
label_3b4460:
    // 0x3b4460: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
label_3b4464:
    if (ctx->pc == 0x3B4464u) {
        ctx->pc = 0x3B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4460u;
        // 0x3b4464: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4468u;
        goto label_3b4468;
    }
    ctx->pc = 0x3B4460u;
    {
        const bool branch_taken_0x3b4460 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4460u;
        // 0x3b4464: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4460) {
            ctx->pc = 0x3B4498u;
            goto label_3b4498;
        }
    }
    ctx->pc = 0x3B4468u;
label_3b4468:
    // 0x3b4468: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3b446c:
    if (ctx->pc == 0x3B446Cu) {
        ctx->pc = 0x3B446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4468u;
        // 0x3b446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4470u;
        goto label_3b4470;
    }
    ctx->pc = 0x3B4468u;
    {
        const bool branch_taken_0x3b4468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4468u;
        // 0x3b446c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4468) {
            ctx->pc = 0x3B44D8u;
            goto label_3b44d8;
        }
    }
    ctx->pc = 0x3B4470u;
label_3b4470:
    // 0x3b4470: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x3b4470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3b4474:
    // 0x3b4474: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4478:
    // 0x3b4478: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b4478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b447c:
    // 0x3b447c: 0x10000012  b           . + 4 + (0x12 << 2)
label_3b4480:
    if (ctx->pc == 0x3B4480u) {
        ctx->pc = 0x3B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B447Cu;
        // 0x3b4480: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4484u;
        goto label_3b4484;
    }
    ctx->pc = 0x3B447Cu;
    {
        const bool branch_taken_0x3b447c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B447Cu;
        // 0x3b4480: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b447c) {
            ctx->pc = 0x3B44C8u;
            goto label_3b44c8;
        }
    }
    ctx->pc = 0x3B4484u;
label_3b4484:
    // 0x3b4484: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4488:
    // 0x3b4488: 0x1000000c  b           . + 4 + (0xC << 2)
label_3b448c:
    if (ctx->pc == 0x3B448Cu) {
        ctx->pc = 0x3B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4488u;
        // 0x3b448c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4490u;
        goto label_3b4490;
    }
    ctx->pc = 0x3B4488u;
    {
        const bool branch_taken_0x3b4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4488u;
        // 0x3b448c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4488) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B4490u;
label_3b4490:
    // 0x3b4490: 0x1000000a  b           . + 4 + (0xA << 2)
label_3b4494:
    if (ctx->pc == 0x3B4494u) {
        ctx->pc = 0x3B4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4490u;
        // 0x3b4494: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4498u;
        goto label_3b4498;
    }
    ctx->pc = 0x3B4490u;
    {
        const bool branch_taken_0x3b4490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4490u;
        // 0x3b4494: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4490) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B4498u;
label_3b4498:
    // 0x3b4498: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b449c:
    if (ctx->pc == 0x3B449Cu) {
        ctx->pc = 0x3B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4498u;
        // 0x3b449c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44A0u;
        goto label_3b44a0;
    }
    ctx->pc = 0x3B4498u;
    {
        const bool branch_taken_0x3b4498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4498u;
        // 0x3b449c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4498) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44A0u;
label_3b44a0:
    // 0x3b44a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b44a4:
    if (ctx->pc == 0x3B44A4u) {
        ctx->pc = 0x3B44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44A0u;
        // 0x3b44a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44A8u;
        goto label_3b44a8;
    }
    ctx->pc = 0x3B44A0u;
    {
        const bool branch_taken_0x3b44a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44A0u;
        // 0x3b44a4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44a0) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44A8u;
label_3b44a8:
    // 0x3b44a8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b44a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b44ac:
    // 0x3b44ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b44b0:
    if (ctx->pc == 0x3B44B0u) {
        ctx->pc = 0x3B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44ACu;
        // 0x3b44b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44B4u;
        goto label_3b44b4;
    }
    ctx->pc = 0x3B44ACu;
    {
        const bool branch_taken_0x3b44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44ACu;
        // 0x3b44b0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44ac) {
            ctx->pc = 0x3B44BCu;
            goto label_3b44bc;
        }
    }
    ctx->pc = 0x3B44B4u;
label_3b44b4:
    // 0x3b44b4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b44b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b44b8:
    // 0x3b44b8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3b44b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3b44bc:
    // 0x3b44bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b44c0:
    // 0x3b44c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b44c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b44c4:
    // 0x3b44c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b44c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b44c8:
    // 0x3b44c8: 0x60f809  jalr        $v1
label_3b44cc:
    if (ctx->pc == 0x3B44CCu) {
        ctx->pc = 0x3B44CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44C8u;
        // 0x3b44cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44D0u;
        goto label_3b44d0;
    }
    ctx->pc = 0x3B44C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B44D0u);
        ctx->pc = 0x3B44CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44C8u;
        // 0x3b44cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44C8u, 0x3B44D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B44D0u;
label_3b44d0:
    // 0x3b44d0: 0x10000007  b           . + 4 + (0x7 << 2)
label_3b44d4:
    if (ctx->pc == 0x3B44D4u) {
        ctx->pc = 0x3B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44D0u;
        // 0x3b44d4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44D8u;
        goto label_3b44d8;
    }
    ctx->pc = 0x3B44D0u;
    {
        const bool branch_taken_0x3b44d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44D0u;
        // 0x3b44d4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b44d0) {
            ctx->pc = 0x3B44F0u;
            goto label_3b44f0;
        }
    }
    ctx->pc = 0x3B44D8u;
label_3b44d8:
    // 0x3b44d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b44dc:
    // 0x3b44dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b44dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b44e0:
    // 0x3b44e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b44e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b44e4:
    // 0x3b44e4: 0x60f809  jalr        $v1
label_3b44e8:
    if (ctx->pc == 0x3B44E8u) {
        ctx->pc = 0x3B44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44E4u;
        // 0x3b44e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B44ECu;
        goto label_3b44ec;
    }
    ctx->pc = 0x3B44E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B44ECu);
        ctx->pc = 0x3B44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44E4u;
        // 0x3b44e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44E4u, 0x3B44ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B44ECu;
label_3b44ec:
    // 0x3b44ec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3b44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3b44f0:
    // 0x3b44f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b44f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b44f4:
    // 0x3b44f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b44f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b44f8:
    // 0x3b44f8: 0x3e00008  jr          $ra
label_3b44fc:
    if (ctx->pc == 0x3B44FCu) {
        ctx->pc = 0x3B44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44F8u;
        // 0x3b44fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4500u;
        goto label_fallthrough_0x3b44f8;
    }
    ctx->pc = 0x3B44F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B44FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B44F8u;
        // 0x3b44fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B44F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b44f8:
    ctx->pc = 0x3B4500u;
}
