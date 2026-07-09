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

// Function: FUN_00553098
// Address: 0x553098 - 0x5531d8
void FUN_00553098_0x553098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553098_0x553098");
#endif

    switch (ctx->pc) {
        case 0x5530c8u: goto label_5530c8;
        case 0x5530d0u: goto label_5530d0;
        case 0x55310cu: goto label_55310c;
        case 0x553120u: goto label_553120;
        case 0x553134u: goto label_553134;
        case 0x5531c4u: goto label_5531c4;
        default: break;
    }

    ctx->pc = 0x553098u;

    // 0x553098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x553098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x55309c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x55309cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5530a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5530a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5530a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5530a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5530a8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5530a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5530ac: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5530acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5530b0: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x5530b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x5530b4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x5530b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x5530b8: 0x24843030  addiu       $a0, $a0, 0x3030
    ctx->pc = 0x5530b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12336));
    // 0x5530bc: 0x58c03  sra         $s1, $a1, 16
    ctx->pc = 0x5530bcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5530c0: 0xc154acc  jal         func_552B30
    ctx->pc = 0x5530C0u;
    SET_GPR_U32(ctx, 31, 0x5530C8u);
    ctx->pc = 0x5530C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5530C0u;
    // 0x5530c4: 0xa3828f60  sb          $v0, -0x70A0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938464), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B30u, 0x5530C0u, 0x5530C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5530C8u;
label_5530c8:
    // 0x5530c8: 0xc154ad0  jal         func_552B40
    ctx->pc = 0x5530C8u;
    SET_GPR_U32(ctx, 31, 0x5530D0u);
    ctx->pc = 0x5530CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5530C8u;
    // 0x5530cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B40u, 0x5530C8u, 0x5530D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5530D0u;
label_5530d0:
    // 0x5530d0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5530D0u;
    {
        const bool branch_taken_0x5530d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5530D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5530D0u;
        // 0x5530d4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5530d0) {
            ctx->pc = 0x5530ECu;
            goto label_5530ec;
        }
    }
    ctx->pc = 0x5530D8u;
    // 0x5530d8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x5530d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5530dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5530dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5530e0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5530e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5530e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5530E4u;
    {
        const bool branch_taken_0x5530e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5530E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5530E4u;
        // 0x5530e8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5530e4) {
            ctx->pc = 0x553104u;
            goto label_553104;
        }
    }
    ctx->pc = 0x5530ECu;
label_5530ec:
    // 0x5530ec: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x5530ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5530f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5530f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5530f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5530f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5530f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5530f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5530fc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5530fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x553100: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x553100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_553104:
    // 0x553104: 0xc154ace  jal         func_552B38
    ctx->pc = 0x553104u;
    SET_GPR_U32(ctx, 31, 0x55310Cu);
    ctx->pc = 0x553108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553104u;
    // 0x553108: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B38u, 0x553104u, 0x55310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55310Cu;
label_55310c:
    // 0x55310c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55310cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x553110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553114: 0x27868f61  addiu       $a2, $gp, -0x709F
    ctx->pc = 0x553114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938465));
    // 0x553118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553118u;
    SET_GPR_U32(ctx, 31, 0x553120u);
    ctx->pc = 0x55311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553118u;
    // 0x55311c: 0x24a54b68  addiu       $a1, $a1, 0x4B68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553118u, 0x553120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553120u;
label_553120:
    // 0x553120: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x553120u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x553124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553128: 0x24a54b48  addiu       $a1, $a1, 0x4B48
    ctx->pc = 0x553128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19272));
    // 0x55312c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x55312Cu;
    SET_GPR_U32(ctx, 31, 0x553134u);
    ctx->pc = 0x553130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55312Cu;
    // 0x553130: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x55312Cu, 0x553134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553134u;
label_553134:
    // 0x553134: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x553134u;
    {
        const bool branch_taken_0x553134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x553138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553134u;
        // 0x553138: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553134) {
            ctx->pc = 0x5531C8u;
            goto label_5531c8;
        }
    }
    ctx->pc = 0x55313Cu;
    // 0x55313c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x55313cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x553140: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x553140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x553144: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x553144u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x553148: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x553148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x55314c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x55314cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x553150: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x553150u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x553154: 0x240202bc  addiu       $v0, $zero, 0x2BC
    ctx->pc = 0x553154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
    // 0x553158: 0x240302bd  addiu       $v1, $zero, 0x2BD
    ctx->pc = 0x553158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    // 0x55315c: 0x24050384  addiu       $a1, $zero, 0x384
    ctx->pc = 0x55315cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
    // 0x553160: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x553160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x553164: 0x2407030c  addiu       $a3, $zero, 0x30C
    ctx->pc = 0x553164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x553168: 0x2408004e  addiu       $t0, $zero, 0x4E
    ctx->pc = 0x553168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x55316c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x55316cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x553170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x553170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553174: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x553174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x553178: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x553178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x55317c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x55317cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x553180: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x553180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x553184: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x553184u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x553188: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x553188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x55318c: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x55318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x553190: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x553190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x553194: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x553194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x553198: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x553198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x55319c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x55319cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x5531a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x5531a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x5531a4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x5531a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x5531a8: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x5531a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x5531ac: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x5531acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x5531b0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x5531b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x5531b4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x5531b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x5531b8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x5531b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x5531bc: 0xc154ad2  jal         func_552B48
    ctx->pc = 0x5531BCu;
    SET_GPR_U32(ctx, 31, 0x5531C4u);
    ctx->pc = 0x5531C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5531BCu;
    // 0x5531c0: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B48u, 0x5531BCu, 0x5531C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5531C4u;
label_5531c4:
    // 0x5531c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5531c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5531c8:
    // 0x5531c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5531c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5531cc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5531ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5531d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5531D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5531D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5531D0u;
        // 0x5531d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5531D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5531D8u;
}
