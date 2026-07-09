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

// Function: sub_003BD928
// Address: 0x3bd928 - 0x3bde50
void sub_003BD928_0x3bd928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BD928_0x3bd928");
#endif

    switch (ctx->pc) {
        case 0x3bd928u: goto label_3bd928;
        case 0x3bd92cu: goto label_3bd92c;
        case 0x3bd930u: goto label_3bd930;
        case 0x3bd934u: goto label_3bd934;
        case 0x3bd938u: goto label_3bd938;
        case 0x3bd93cu: goto label_3bd93c;
        case 0x3bd940u: goto label_3bd940;
        case 0x3bd944u: goto label_3bd944;
        case 0x3bd948u: goto label_3bd948;
        case 0x3bd94cu: goto label_3bd94c;
        case 0x3bd950u: goto label_3bd950;
        case 0x3bd954u: goto label_3bd954;
        case 0x3bd958u: goto label_3bd958;
        case 0x3bd95cu: goto label_3bd95c;
        case 0x3bd960u: goto label_3bd960;
        case 0x3bd964u: goto label_3bd964;
        case 0x3bd968u: goto label_3bd968;
        case 0x3bd96cu: goto label_3bd96c;
        case 0x3bd970u: goto label_3bd970;
        case 0x3bd974u: goto label_3bd974;
        case 0x3bd978u: goto label_3bd978;
        case 0x3bd97cu: goto label_3bd97c;
        case 0x3bd980u: goto label_3bd980;
        case 0x3bd984u: goto label_3bd984;
        case 0x3bd988u: goto label_3bd988;
        case 0x3bd98cu: goto label_3bd98c;
        case 0x3bd990u: goto label_3bd990;
        case 0x3bd994u: goto label_3bd994;
        case 0x3bd998u: goto label_3bd998;
        case 0x3bd99cu: goto label_3bd99c;
        case 0x3bd9a0u: goto label_3bd9a0;
        case 0x3bd9a4u: goto label_3bd9a4;
        case 0x3bd9a8u: goto label_3bd9a8;
        case 0x3bd9acu: goto label_3bd9ac;
        case 0x3bd9b0u: goto label_3bd9b0;
        case 0x3bd9b4u: goto label_3bd9b4;
        case 0x3bd9b8u: goto label_3bd9b8;
        case 0x3bd9bcu: goto label_3bd9bc;
        case 0x3bd9c0u: goto label_3bd9c0;
        case 0x3bd9c4u: goto label_3bd9c4;
        case 0x3bd9c8u: goto label_3bd9c8;
        case 0x3bd9ccu: goto label_3bd9cc;
        case 0x3bd9d0u: goto label_3bd9d0;
        case 0x3bd9d4u: goto label_3bd9d4;
        case 0x3bd9d8u: goto label_3bd9d8;
        case 0x3bd9dcu: goto label_3bd9dc;
        case 0x3bd9e0u: goto label_3bd9e0;
        case 0x3bd9e4u: goto label_3bd9e4;
        case 0x3bd9e8u: goto label_3bd9e8;
        case 0x3bd9ecu: goto label_3bd9ec;
        case 0x3bd9f0u: goto label_3bd9f0;
        case 0x3bd9f4u: goto label_3bd9f4;
        case 0x3bd9f8u: goto label_3bd9f8;
        case 0x3bd9fcu: goto label_3bd9fc;
        case 0x3bda00u: goto label_3bda00;
        case 0x3bda04u: goto label_3bda04;
        case 0x3bda08u: goto label_3bda08;
        case 0x3bda0cu: goto label_3bda0c;
        case 0x3bda10u: goto label_3bda10;
        case 0x3bda14u: goto label_3bda14;
        case 0x3bda18u: goto label_3bda18;
        case 0x3bda1cu: goto label_3bda1c;
        case 0x3bda20u: goto label_3bda20;
        case 0x3bda24u: goto label_3bda24;
        case 0x3bda28u: goto label_3bda28;
        case 0x3bda2cu: goto label_3bda2c;
        case 0x3bda30u: goto label_3bda30;
        case 0x3bda34u: goto label_3bda34;
        case 0x3bda38u: goto label_3bda38;
        case 0x3bda3cu: goto label_3bda3c;
        case 0x3bda40u: goto label_3bda40;
        case 0x3bda44u: goto label_3bda44;
        case 0x3bda48u: goto label_3bda48;
        case 0x3bda4cu: goto label_3bda4c;
        case 0x3bda50u: goto label_3bda50;
        case 0x3bda54u: goto label_3bda54;
        case 0x3bda58u: goto label_3bda58;
        case 0x3bda5cu: goto label_3bda5c;
        case 0x3bda60u: goto label_3bda60;
        case 0x3bda64u: goto label_3bda64;
        case 0x3bda68u: goto label_3bda68;
        case 0x3bda6cu: goto label_3bda6c;
        case 0x3bda70u: goto label_3bda70;
        case 0x3bda74u: goto label_3bda74;
        case 0x3bda78u: goto label_3bda78;
        case 0x3bda7cu: goto label_3bda7c;
        case 0x3bda80u: goto label_3bda80;
        case 0x3bda84u: goto label_3bda84;
        case 0x3bda88u: goto label_3bda88;
        case 0x3bda8cu: goto label_3bda8c;
        case 0x3bda90u: goto label_3bda90;
        case 0x3bda94u: goto label_3bda94;
        case 0x3bda98u: goto label_3bda98;
        case 0x3bda9cu: goto label_3bda9c;
        case 0x3bdaa0u: goto label_3bdaa0;
        case 0x3bdaa4u: goto label_3bdaa4;
        case 0x3bdaa8u: goto label_3bdaa8;
        case 0x3bdaacu: goto label_3bdaac;
        case 0x3bdab0u: goto label_3bdab0;
        case 0x3bdab4u: goto label_3bdab4;
        case 0x3bdab8u: goto label_3bdab8;
        case 0x3bdabcu: goto label_3bdabc;
        case 0x3bdac0u: goto label_3bdac0;
        case 0x3bdac4u: goto label_3bdac4;
        case 0x3bdac8u: goto label_3bdac8;
        case 0x3bdaccu: goto label_3bdacc;
        case 0x3bdad0u: goto label_3bdad0;
        case 0x3bdad4u: goto label_3bdad4;
        case 0x3bdad8u: goto label_3bdad8;
        case 0x3bdadcu: goto label_3bdadc;
        case 0x3bdae0u: goto label_3bdae0;
        case 0x3bdae4u: goto label_3bdae4;
        case 0x3bdae8u: goto label_3bdae8;
        case 0x3bdaecu: goto label_3bdaec;
        case 0x3bdaf0u: goto label_3bdaf0;
        case 0x3bdaf4u: goto label_3bdaf4;
        case 0x3bdaf8u: goto label_3bdaf8;
        case 0x3bdafcu: goto label_3bdafc;
        case 0x3bdb00u: goto label_3bdb00;
        case 0x3bdb04u: goto label_3bdb04;
        case 0x3bdb08u: goto label_3bdb08;
        case 0x3bdb0cu: goto label_3bdb0c;
        case 0x3bdb10u: goto label_3bdb10;
        case 0x3bdb14u: goto label_3bdb14;
        case 0x3bdb18u: goto label_3bdb18;
        case 0x3bdb1cu: goto label_3bdb1c;
        case 0x3bdb20u: goto label_3bdb20;
        case 0x3bdb24u: goto label_3bdb24;
        case 0x3bdb28u: goto label_3bdb28;
        case 0x3bdb2cu: goto label_3bdb2c;
        case 0x3bdb30u: goto label_3bdb30;
        case 0x3bdb34u: goto label_3bdb34;
        case 0x3bdb38u: goto label_3bdb38;
        case 0x3bdb3cu: goto label_3bdb3c;
        case 0x3bdb40u: goto label_3bdb40;
        case 0x3bdb44u: goto label_3bdb44;
        case 0x3bdb48u: goto label_3bdb48;
        case 0x3bdb4cu: goto label_3bdb4c;
        case 0x3bdb50u: goto label_3bdb50;
        case 0x3bdb54u: goto label_3bdb54;
        case 0x3bdb58u: goto label_3bdb58;
        case 0x3bdb5cu: goto label_3bdb5c;
        case 0x3bdb60u: goto label_3bdb60;
        case 0x3bdb64u: goto label_3bdb64;
        case 0x3bdb68u: goto label_3bdb68;
        case 0x3bdb6cu: goto label_3bdb6c;
        case 0x3bdb70u: goto label_3bdb70;
        case 0x3bdb74u: goto label_3bdb74;
        case 0x3bdb78u: goto label_3bdb78;
        case 0x3bdb7cu: goto label_3bdb7c;
        case 0x3bdb80u: goto label_3bdb80;
        case 0x3bdb84u: goto label_3bdb84;
        case 0x3bdb88u: goto label_3bdb88;
        case 0x3bdb8cu: goto label_3bdb8c;
        case 0x3bdb90u: goto label_3bdb90;
        case 0x3bdb94u: goto label_3bdb94;
        case 0x3bdb98u: goto label_3bdb98;
        case 0x3bdb9cu: goto label_3bdb9c;
        case 0x3bdba0u: goto label_3bdba0;
        case 0x3bdba4u: goto label_3bdba4;
        case 0x3bdba8u: goto label_3bdba8;
        case 0x3bdbacu: goto label_3bdbac;
        case 0x3bdbb0u: goto label_3bdbb0;
        case 0x3bdbb4u: goto label_3bdbb4;
        case 0x3bdbb8u: goto label_3bdbb8;
        case 0x3bdbbcu: goto label_3bdbbc;
        case 0x3bdbc0u: goto label_3bdbc0;
        case 0x3bdbc4u: goto label_3bdbc4;
        case 0x3bdbc8u: goto label_3bdbc8;
        case 0x3bdbccu: goto label_3bdbcc;
        case 0x3bdbd0u: goto label_3bdbd0;
        case 0x3bdbd4u: goto label_3bdbd4;
        case 0x3bdbd8u: goto label_3bdbd8;
        case 0x3bdbdcu: goto label_3bdbdc;
        case 0x3bdbe0u: goto label_3bdbe0;
        case 0x3bdbe4u: goto label_3bdbe4;
        case 0x3bdbe8u: goto label_3bdbe8;
        case 0x3bdbecu: goto label_3bdbec;
        case 0x3bdbf0u: goto label_3bdbf0;
        case 0x3bdbf4u: goto label_3bdbf4;
        case 0x3bdbf8u: goto label_3bdbf8;
        case 0x3bdbfcu: goto label_3bdbfc;
        case 0x3bdc00u: goto label_3bdc00;
        case 0x3bdc04u: goto label_3bdc04;
        case 0x3bdc08u: goto label_3bdc08;
        case 0x3bdc0cu: goto label_3bdc0c;
        case 0x3bdc10u: goto label_3bdc10;
        case 0x3bdc14u: goto label_3bdc14;
        case 0x3bdc18u: goto label_3bdc18;
        case 0x3bdc1cu: goto label_3bdc1c;
        case 0x3bdc20u: goto label_3bdc20;
        case 0x3bdc24u: goto label_3bdc24;
        case 0x3bdc28u: goto label_3bdc28;
        case 0x3bdc2cu: goto label_3bdc2c;
        case 0x3bdc30u: goto label_3bdc30;
        case 0x3bdc34u: goto label_3bdc34;
        case 0x3bdc38u: goto label_3bdc38;
        case 0x3bdc3cu: goto label_3bdc3c;
        case 0x3bdc40u: goto label_3bdc40;
        case 0x3bdc44u: goto label_3bdc44;
        case 0x3bdc48u: goto label_3bdc48;
        case 0x3bdc4cu: goto label_3bdc4c;
        case 0x3bdc50u: goto label_3bdc50;
        case 0x3bdc54u: goto label_3bdc54;
        case 0x3bdc58u: goto label_3bdc58;
        case 0x3bdc5cu: goto label_3bdc5c;
        case 0x3bdc60u: goto label_3bdc60;
        case 0x3bdc64u: goto label_3bdc64;
        case 0x3bdc68u: goto label_3bdc68;
        case 0x3bdc6cu: goto label_3bdc6c;
        case 0x3bdc70u: goto label_3bdc70;
        case 0x3bdc74u: goto label_3bdc74;
        case 0x3bdc78u: goto label_3bdc78;
        case 0x3bdc7cu: goto label_3bdc7c;
        case 0x3bdc80u: goto label_3bdc80;
        case 0x3bdc84u: goto label_3bdc84;
        case 0x3bdc88u: goto label_3bdc88;
        case 0x3bdc8cu: goto label_3bdc8c;
        case 0x3bdc90u: goto label_3bdc90;
        case 0x3bdc94u: goto label_3bdc94;
        case 0x3bdc98u: goto label_3bdc98;
        case 0x3bdc9cu: goto label_3bdc9c;
        case 0x3bdca0u: goto label_3bdca0;
        case 0x3bdca4u: goto label_3bdca4;
        case 0x3bdca8u: goto label_3bdca8;
        case 0x3bdcacu: goto label_3bdcac;
        case 0x3bdcb0u: goto label_3bdcb0;
        case 0x3bdcb4u: goto label_3bdcb4;
        case 0x3bdcb8u: goto label_3bdcb8;
        case 0x3bdcbcu: goto label_3bdcbc;
        case 0x3bdcc0u: goto label_3bdcc0;
        case 0x3bdcc4u: goto label_3bdcc4;
        case 0x3bdcc8u: goto label_3bdcc8;
        case 0x3bdcccu: goto label_3bdccc;
        case 0x3bdcd0u: goto label_3bdcd0;
        case 0x3bdcd4u: goto label_3bdcd4;
        case 0x3bdcd8u: goto label_3bdcd8;
        case 0x3bdcdcu: goto label_3bdcdc;
        case 0x3bdce0u: goto label_3bdce0;
        case 0x3bdce4u: goto label_3bdce4;
        case 0x3bdce8u: goto label_3bdce8;
        case 0x3bdcecu: goto label_3bdcec;
        case 0x3bdcf0u: goto label_3bdcf0;
        case 0x3bdcf4u: goto label_3bdcf4;
        case 0x3bdcf8u: goto label_3bdcf8;
        case 0x3bdcfcu: goto label_3bdcfc;
        case 0x3bdd00u: goto label_3bdd00;
        case 0x3bdd04u: goto label_3bdd04;
        case 0x3bdd08u: goto label_3bdd08;
        case 0x3bdd0cu: goto label_3bdd0c;
        case 0x3bdd10u: goto label_3bdd10;
        case 0x3bdd14u: goto label_3bdd14;
        case 0x3bdd18u: goto label_3bdd18;
        case 0x3bdd1cu: goto label_3bdd1c;
        case 0x3bdd20u: goto label_3bdd20;
        case 0x3bdd24u: goto label_3bdd24;
        case 0x3bdd28u: goto label_3bdd28;
        case 0x3bdd2cu: goto label_3bdd2c;
        case 0x3bdd30u: goto label_3bdd30;
        case 0x3bdd34u: goto label_3bdd34;
        case 0x3bdd38u: goto label_3bdd38;
        case 0x3bdd3cu: goto label_3bdd3c;
        case 0x3bdd40u: goto label_3bdd40;
        case 0x3bdd44u: goto label_3bdd44;
        case 0x3bdd48u: goto label_3bdd48;
        case 0x3bdd4cu: goto label_3bdd4c;
        case 0x3bdd50u: goto label_3bdd50;
        case 0x3bdd54u: goto label_3bdd54;
        case 0x3bdd58u: goto label_3bdd58;
        case 0x3bdd5cu: goto label_3bdd5c;
        case 0x3bdd60u: goto label_3bdd60;
        case 0x3bdd64u: goto label_3bdd64;
        case 0x3bdd68u: goto label_3bdd68;
        case 0x3bdd6cu: goto label_3bdd6c;
        case 0x3bdd70u: goto label_3bdd70;
        case 0x3bdd74u: goto label_3bdd74;
        case 0x3bdd78u: goto label_3bdd78;
        case 0x3bdd7cu: goto label_3bdd7c;
        case 0x3bdd80u: goto label_3bdd80;
        case 0x3bdd84u: goto label_3bdd84;
        case 0x3bdd88u: goto label_3bdd88;
        case 0x3bdd8cu: goto label_3bdd8c;
        case 0x3bdd90u: goto label_3bdd90;
        case 0x3bdd94u: goto label_3bdd94;
        case 0x3bdd98u: goto label_3bdd98;
        case 0x3bdd9cu: goto label_3bdd9c;
        case 0x3bdda0u: goto label_3bdda0;
        case 0x3bdda4u: goto label_3bdda4;
        case 0x3bdda8u: goto label_3bdda8;
        case 0x3bddacu: goto label_3bddac;
        case 0x3bddb0u: goto label_3bddb0;
        case 0x3bddb4u: goto label_3bddb4;
        case 0x3bddb8u: goto label_3bddb8;
        case 0x3bddbcu: goto label_3bddbc;
        case 0x3bddc0u: goto label_3bddc0;
        case 0x3bddc4u: goto label_3bddc4;
        case 0x3bddc8u: goto label_3bddc8;
        case 0x3bddccu: goto label_3bddcc;
        case 0x3bddd0u: goto label_3bddd0;
        case 0x3bddd4u: goto label_3bddd4;
        case 0x3bddd8u: goto label_3bddd8;
        case 0x3bdddcu: goto label_3bdddc;
        case 0x3bdde0u: goto label_3bdde0;
        case 0x3bdde4u: goto label_3bdde4;
        case 0x3bdde8u: goto label_3bdde8;
        case 0x3bddecu: goto label_3bddec;
        case 0x3bddf0u: goto label_3bddf0;
        case 0x3bddf4u: goto label_3bddf4;
        case 0x3bddf8u: goto label_3bddf8;
        case 0x3bddfcu: goto label_3bddfc;
        case 0x3bde00u: goto label_3bde00;
        case 0x3bde04u: goto label_3bde04;
        case 0x3bde08u: goto label_3bde08;
        case 0x3bde0cu: goto label_3bde0c;
        case 0x3bde10u: goto label_3bde10;
        case 0x3bde14u: goto label_3bde14;
        case 0x3bde18u: goto label_3bde18;
        case 0x3bde1cu: goto label_3bde1c;
        case 0x3bde20u: goto label_3bde20;
        case 0x3bde24u: goto label_3bde24;
        case 0x3bde28u: goto label_3bde28;
        case 0x3bde2cu: goto label_3bde2c;
        case 0x3bde30u: goto label_3bde30;
        case 0x3bde34u: goto label_3bde34;
        case 0x3bde38u: goto label_3bde38;
        case 0x3bde3cu: goto label_3bde3c;
        case 0x3bde40u: goto label_3bde40;
        case 0x3bde44u: goto label_3bde44;
        case 0x3bde48u: goto label_3bde48;
        case 0x3bde4cu: goto label_3bde4c;
        default: break;
    }

    ctx->pc = 0x3bd928u;

label_3bd928:
    // 0x3bd928: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3bd928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3bd92c:
    // 0x3bd92c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3bd92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3bd930:
    // 0x3bd930: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3bd930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3bd934:
    // 0x3bd934: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3bd934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bd938:
    // 0x3bd938: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3bd938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3bd93c:
    // 0x3bd93c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3bd93cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bd940:
    // 0x3bd940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bd944:
    // 0x3bd944: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3bd944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3bd948:
    // 0x3bd948: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x3bd948u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3bd94c:
    // 0x3bd94c: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_3bd950:
    if (ctx->pc == 0x3BD950u) {
        ctx->pc = 0x3BD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD94Cu;
        // 0x3bd950: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD954u;
        goto label_3bd954;
    }
    ctx->pc = 0x3BD94Cu;
    {
        const bool branch_taken_0x3bd94c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD94Cu;
        // 0x3bd950: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd94c) {
            ctx->pc = 0x3BD994u;
            goto label_3bd994;
        }
    }
    ctx->pc = 0x3BD954u;
label_3bd954:
    // 0x3bd954: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x3bd954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3bd958:
    // 0x3bd958: 0xc116efa  jal         func_45BBE8
label_3bd95c:
    if (ctx->pc == 0x3BD95Cu) {
        ctx->pc = 0x3BD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD958u;
        // 0x3bd95c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD960u;
        goto label_3bd960;
    }
    ctx->pc = 0x3BD958u;
    SET_GPR_U32(ctx, 31, 0x3BD960u);
    ctx->pc = 0x3BD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD958u;
    // 0x3bd95c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3BD958u, 0x3BD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD960u;
label_3bd960:
    // 0x3bd960: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bd960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bd964:
    // 0x3bd964: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bd964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bd968:
    // 0x3bd968: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bd968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bd96c:
    // 0x3bd96c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3bd96cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bd970:
    // 0x3bd970: 0xc0f809  jalr        $a2
label_3bd974:
    if (ctx->pc == 0x3BD974u) {
        ctx->pc = 0x3BD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD970u;
        // 0x3bd974: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD978u;
        goto label_3bd978;
    }
    ctx->pc = 0x3BD970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BD978u);
        ctx->pc = 0x3BD974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD970u;
        // 0x3bd974: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD970u, 0x3BD978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BD978u;
label_3bd978:
    // 0x3bd978: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3bd97c:
    if (ctx->pc == 0x3BD97Cu) {
        ctx->pc = 0x3BD97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD978u;
        // 0x3bd97c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD980u;
        goto label_3bd980;
    }
    ctx->pc = 0x3BD978u;
    {
        const bool branch_taken_0x3bd978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3bd978) {
            ctx->pc = 0x3BD97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BD978u;
            // 0x3bd97c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BD988u;
            goto label_3bd988;
        }
    }
    ctx->pc = 0x3BD980u;
label_3bd980:
    // 0x3bd980: 0x10000005  b           . + 4 + (0x5 << 2)
label_3bd984:
    if (ctx->pc == 0x3BD984u) {
        ctx->pc = 0x3BD984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD980u;
        // 0x3bd984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD988u;
        goto label_3bd988;
    }
    ctx->pc = 0x3BD980u;
    {
        const bool branch_taken_0x3bd980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD980u;
        // 0x3bd984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd980) {
            ctx->pc = 0x3BD998u;
            goto label_3bd998;
        }
    }
    ctx->pc = 0x3BD988u;
label_3bd988:
    // 0x3bd988: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3bd988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3bd98c:
    // 0x3bd98c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_3bd990:
    if (ctx->pc == 0x3BD990u) {
        ctx->pc = 0x3BD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD98Cu;
        // 0x3bd990: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD994u;
        goto label_3bd994;
    }
    ctx->pc = 0x3BD98Cu;
    {
        const bool branch_taken_0x3bd98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD98Cu;
        // 0x3bd990: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd98c) {
            ctx->pc = 0x3BD958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bd958;
        }
    }
    ctx->pc = 0x3BD994u;
label_3bd994:
    // 0x3bd994: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3bd994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bd998:
    // 0x3bd998: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3bd998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bd99c:
    // 0x3bd99c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3bd99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bd9a0:
    // 0x3bd9a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3bd9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bd9a4:
    // 0x3bd9a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3bd9a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bd9a8:
    // 0x3bd9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bd9ac:
    // 0x3bd9ac: 0x3e00008  jr          $ra
label_3bd9b0:
    if (ctx->pc == 0x3BD9B0u) {
        ctx->pc = 0x3BD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9ACu;
        // 0x3bd9b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD9B4u;
        goto label_3bd9b4;
    }
    ctx->pc = 0x3BD9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9ACu;
        // 0x3bd9b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD9B4u;
label_3bd9b4:
    // 0x3bd9b4: 0x0  nop
    ctx->pc = 0x3bd9b4u;
    // NOP
label_3bd9b8:
    // 0x3bd9b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bd9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bd9bc:
    // 0x3bd9bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bd9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bd9c0:
    // 0x3bd9c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bd9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bd9c4:
    // 0x3bd9c4: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x3bd9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
label_3bd9c8:
    // 0x3bd9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bd9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bd9cc:
    // 0x3bd9cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bd9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bd9d0:
    // 0x3bd9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bd9d4:
    // 0x3bd9d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3bd9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3bd9d8:
    // 0x3bd9d8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3bd9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3bd9dc:
    // 0x3bd9dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bd9e0:
    if (ctx->pc == 0x3BD9E0u) {
        ctx->pc = 0x3BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9DCu;
        // 0x3bd9e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BD9E4u;
        goto label_3bd9e4;
    }
    ctx->pc = 0x3BD9DCu;
    {
        const bool branch_taken_0x3bd9dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD9DCu;
        // 0x3bd9e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd9dc) {
            ctx->pc = 0x3BD9F0u;
            goto label_3bd9f0;
        }
    }
    ctx->pc = 0x3BD9E4u;
label_3bd9e4:
    // 0x3bd9e4: 0xc0ff632  jal         func_3FD8C8
label_3bd9e8:
    if (ctx->pc == 0x3BD9E8u) {
        ctx->pc = 0x3BD9ECu;
        goto label_3bd9ec;
    }
    ctx->pc = 0x3BD9E4u;
    SET_GPR_U32(ctx, 31, 0x3BD9ECu);
    ctx->pc = 0x3FD8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FD8C8u, 0x3BD9E4u, 0x3BD9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD9ECu;
label_3bd9ec:
    // 0x3bd9ec: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3bd9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3bd9f0:
    // 0x3bd9f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3bd9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bd9f4:
    // 0x3bd9f4: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3bd9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bd9f8:
    // 0x3bd9f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3bd9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3bd9fc:
    // 0x3bd9fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3bd9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3bda00:
    // 0x3bda00: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x3bda00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_3bda04:
    // 0x3bda04: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bda04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bda08:
    // 0x3bda08: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3bda08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3bda0c:
    // 0x3bda0c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bda0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bda10:
    // 0x3bda10: 0x60f809  jalr        $v1
label_3bda14:
    if (ctx->pc == 0x3BDA14u) {
        ctx->pc = 0x3BDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA10u;
        // 0x3bda14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA18u;
        goto label_3bda18;
    }
    ctx->pc = 0x3BDA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDA18u);
        ctx->pc = 0x3BDA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA10u;
        // 0x3bda14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDA10u, 0x3BDA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDA18u;
label_3bda18:
    // 0x3bda18: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3bda18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3bda1c:
    // 0x3bda1c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda20:
    if (ctx->pc == 0x3BDA20u) {
        ctx->pc = 0x3BDA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA1Cu;
        // 0x3bda20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA24u;
        goto label_3bda24;
    }
    ctx->pc = 0x3BDA1Cu;
    {
        const bool branch_taken_0x3bda1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda1c) {
            ctx->pc = 0x3BDA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA1Cu;
            // 0x3bda20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA30u;
            goto label_3bda30;
        }
    }
    ctx->pc = 0x3BDA24u;
label_3bda24:
    // 0x3bda24: 0xc115d3c  jal         func_4574F0
label_3bda28:
    if (ctx->pc == 0x3BDA28u) {
        ctx->pc = 0x3BDA2Cu;
        goto label_3bda2c;
    }
    ctx->pc = 0x3BDA24u;
    SET_GPR_U32(ctx, 31, 0x3BDA2Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA24u, 0x3BDA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA2Cu;
label_3bda2c:
    // 0x3bda2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3bda2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3bda30:
    // 0x3bda30: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda34:
    if (ctx->pc == 0x3BDA34u) {
        ctx->pc = 0x3BDA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA30u;
        // 0x3bda34: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA38u;
        goto label_3bda38;
    }
    ctx->pc = 0x3BDA30u;
    {
        const bool branch_taken_0x3bda30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda30) {
            ctx->pc = 0x3BDA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA30u;
            // 0x3bda34: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA44u;
            goto label_3bda44;
        }
    }
    ctx->pc = 0x3BDA38u;
label_3bda38:
    // 0x3bda38: 0xc115d3c  jal         func_4574F0
label_3bda3c:
    if (ctx->pc == 0x3BDA3Cu) {
        ctx->pc = 0x3BDA40u;
        goto label_3bda40;
    }
    ctx->pc = 0x3BDA38u;
    SET_GPR_U32(ctx, 31, 0x3BDA40u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA38u, 0x3BDA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA40u;
label_3bda40:
    // 0x3bda40: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3bda40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3bda44:
    // 0x3bda44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bda48:
    if (ctx->pc == 0x3BDA48u) {
        ctx->pc = 0x3BDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA44u;
        // 0x3bda48: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA4Cu;
        goto label_3bda4c;
    }
    ctx->pc = 0x3BDA44u;
    {
        const bool branch_taken_0x3bda44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda44) {
            ctx->pc = 0x3BDA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA44u;
            // 0x3bda48: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA58u;
            goto label_3bda58;
        }
    }
    ctx->pc = 0x3BDA4Cu;
label_3bda4c:
    // 0x3bda4c: 0xc115d3c  jal         func_4574F0
label_3bda50:
    if (ctx->pc == 0x3BDA50u) {
        ctx->pc = 0x3BDA54u;
        goto label_3bda54;
    }
    ctx->pc = 0x3BDA4Cu;
    SET_GPR_U32(ctx, 31, 0x3BDA54u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA4Cu, 0x3BDA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA54u;
label_3bda54:
    // 0x3bda54: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3bda54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3bda58:
    // 0x3bda58: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bda5c:
    if (ctx->pc == 0x3BDA5Cu) {
        ctx->pc = 0x3BDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA58u;
        // 0x3bda5c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA60u;
        goto label_3bda60;
    }
    ctx->pc = 0x3BDA58u;
    {
        const bool branch_taken_0x3bda58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA58u;
        // 0x3bda5c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bda58) {
            ctx->pc = 0x3BDA6Cu;
            goto label_3bda6c;
        }
    }
    ctx->pc = 0x3BDA60u;
label_3bda60:
    // 0x3bda60: 0xc115d3c  jal         func_4574F0
label_3bda64:
    if (ctx->pc == 0x3BDA64u) {
        ctx->pc = 0x3BDA68u;
        goto label_3bda68;
    }
    ctx->pc = 0x3BDA60u;
    SET_GPR_U32(ctx, 31, 0x3BDA68u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BDA60u, 0x3BDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA68u;
label_3bda68:
    // 0x3bda68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bda68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bda6c:
    // 0x3bda6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bda6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bda70:
    // 0x3bda70: 0x244226d8  addiu       $v0, $v0, 0x26D8
    ctx->pc = 0x3bda70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9944));
label_3bda74:
    // 0x3bda74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bda74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bda78:
    // 0x3bda78: 0xc115cda  jal         func_457368
label_3bda7c:
    if (ctx->pc == 0x3BDA7Cu) {
        ctx->pc = 0x3BDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA78u;
        // 0x3bda7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA80u;
        goto label_3bda80;
    }
    ctx->pc = 0x3BDA78u;
    SET_GPR_U32(ctx, 31, 0x3BDA80u);
    ctx->pc = 0x3BDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDA78u;
    // 0x3bda7c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BDA78u, 0x3BDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA80u;
label_3bda80:
    // 0x3bda80: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bda80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bda84:
    // 0x3bda84: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bda88:
    if (ctx->pc == 0x3BDA88u) {
        ctx->pc = 0x3BDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA84u;
        // 0x3bda88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA8Cu;
        goto label_3bda8c;
    }
    ctx->pc = 0x3BDA84u;
    {
        const bool branch_taken_0x3bda84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bda84) {
            ctx->pc = 0x3BDA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDA84u;
            // 0x3bda88: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDA98u;
            goto label_3bda98;
        }
    }
    ctx->pc = 0x3BDA8Cu;
label_3bda8c:
    // 0x3bda8c: 0xc115cfa  jal         func_4573E8
label_3bda90:
    if (ctx->pc == 0x3BDA90u) {
        ctx->pc = 0x3BDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDA8Cu;
        // 0x3bda90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDA94u;
        goto label_3bda94;
    }
    ctx->pc = 0x3BDA8Cu;
    SET_GPR_U32(ctx, 31, 0x3BDA94u);
    ctx->pc = 0x3BDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDA8Cu;
    // 0x3bda90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BDA8Cu, 0x3BDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDA94u;
label_3bda94:
    // 0x3bda94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bda94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bda98:
    // 0x3bda98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bda98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bda9c:
    // 0x3bda9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bda9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdaa0:
    // 0x3bdaa0: 0x3e00008  jr          $ra
label_3bdaa4:
    if (ctx->pc == 0x3BDAA4u) {
        ctx->pc = 0x3BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAA0u;
        // 0x3bdaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDAA8u;
        goto label_3bdaa8;
    }
    ctx->pc = 0x3BDAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAA0u;
        // 0x3bdaa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDAA8u;
label_3bdaa8:
    // 0x3bdaa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3bdaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3bdaac:
    // 0x3bdaac: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3bdaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bdab0:
    // 0x3bdab0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3bdab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3bdab4:
    // 0x3bdab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3bdab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3bdab8:
    // 0x3bdab8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3bdab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3bdabc:
    // 0x3bdabc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3bdabcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bdac0:
    // 0x3bdac0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3bdac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3bdac4:
    // 0x3bdac4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3bdac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bdac8:
    // 0x3bdac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdacc:
    // 0x3bdacc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3bdaccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bdad0:
    // 0x3bdad0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3bdad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3bdad4:
    // 0x3bdad4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3bdad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3bdad8:
    // 0x3bdad8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3bdad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3bdadc:
    // 0x3bdadc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bdadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bdae0:
    // 0x3bdae0: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3bdae0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bdae4:
    // 0x3bdae4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdae8:
    // 0x3bdae8: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3bdae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3bdaec:
    // 0x3bdaec: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3bdaecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3bdaf0:
    // 0x3bdaf0: 0xc117a02  jal         func_45E808
label_3bdaf4:
    if (ctx->pc == 0x3BDAF4u) {
        ctx->pc = 0x3BDAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAF0u;
        // 0x3bdaf4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDAF8u;
        goto label_3bdaf8;
    }
    ctx->pc = 0x3BDAF0u;
    SET_GPR_U32(ctx, 31, 0x3BDAF8u);
    ctx->pc = 0x3BDAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDAF0u;
    // 0x3bdaf4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDAF0u, 0x3BDAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDAF8u;
label_3bdaf8:
    // 0x3bdaf8: 0xc117170  jal         func_45C5C0
label_3bdafc:
    if (ctx->pc == 0x3BDAFCu) {
        ctx->pc = 0x3BDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAF8u;
        // 0x3bdafc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB00u;
        goto label_3bdb00;
    }
    ctx->pc = 0x3BDAF8u;
    SET_GPR_U32(ctx, 31, 0x3BDB00u);
    ctx->pc = 0x3BDAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDAF8u;
    // 0x3bdafc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDAF8u, 0x3BDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB00u;
label_3bdb00:
    // 0x3bdb00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdb00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb04:
    // 0x3bdb04: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3bdb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3bdb08:
    // 0x3bdb08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb0c:
    // 0x3bdb0c: 0xc115ce6  jal         func_457398
label_3bdb10:
    if (ctx->pc == 0x3BDB10u) {
        ctx->pc = 0x3BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB0Cu;
        // 0x3bdb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB14u;
        goto label_3bdb14;
    }
    ctx->pc = 0x3BDB0Cu;
    SET_GPR_U32(ctx, 31, 0x3BDB14u);
    ctx->pc = 0x3BDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB0Cu;
    // 0x3bdb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDB0Cu, 0x3BDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB14u;
label_3bdb14:
    // 0x3bdb14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3bdb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb18:
    // 0x3bdb18: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3bdb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb1c:
    // 0x3bdb1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3bdb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb20:
    // 0x3bdb20: 0xc0f042e  jal         func_3C10B8
label_3bdb24:
    if (ctx->pc == 0x3BDB24u) {
        ctx->pc = 0x3BDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB20u;
        // 0x3bdb24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB28u;
        goto label_3bdb28;
    }
    ctx->pc = 0x3BDB20u;
    SET_GPR_U32(ctx, 31, 0x3BDB28u);
    ctx->pc = 0x3BDB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB20u;
    // 0x3bdb24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C10B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C10B8u, 0x3BDB20u, 0x3BDB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB28u;
label_3bdb28:
    // 0x3bdb28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bdb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb2c:
    // 0x3bdb2c: 0xc117a4c  jal         func_45E930
label_3bdb30:
    if (ctx->pc == 0x3BDB30u) {
        ctx->pc = 0x3BDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB2Cu;
        // 0x3bdb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB34u;
        goto label_3bdb34;
    }
    ctx->pc = 0x3BDB2Cu;
    SET_GPR_U32(ctx, 31, 0x3BDB34u);
    ctx->pc = 0x3BDB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB2Cu;
    // 0x3bdb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDB2Cu, 0x3BDB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB34u;
label_3bdb34:
    // 0x3bdb34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdb38:
    // 0x3bdb38: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3bdb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3bdb3c:
    // 0x3bdb3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb40:
    // 0x3bdb40: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3bdb40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3bdb44:
    // 0x3bdb44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb48:
    // 0x3bdb48: 0x60f809  jalr        $v1
label_3bdb4c:
    if (ctx->pc == 0x3BDB4Cu) {
        ctx->pc = 0x3BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB48u;
        // 0x3bdb4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB50u;
        goto label_3bdb50;
    }
    ctx->pc = 0x3BDB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDB50u);
        ctx->pc = 0x3BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB48u;
        // 0x3bdb4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDB48u, 0x3BDB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDB50u;
label_3bdb50:
    // 0x3bdb50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3bdb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdb54:
    // 0x3bdb54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3bdb54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdb58:
    // 0x3bdb58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3bdb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdb5c:
    // 0x3bdb5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3bdb5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdb60:
    // 0x3bdb60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3bdb60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdb64:
    // 0x3bdb64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3bdb64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdb68:
    // 0x3bdb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdb6c:
    // 0x3bdb6c: 0x3e00008  jr          $ra
label_3bdb70:
    if (ctx->pc == 0x3BDB70u) {
        ctx->pc = 0x3BDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB6Cu;
        // 0x3bdb70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB74u;
        goto label_3bdb74;
    }
    ctx->pc = 0x3BDB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB6Cu;
        // 0x3bdb70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDB74u;
label_3bdb74:
    // 0x3bdb74: 0x0  nop
    ctx->pc = 0x3bdb74u;
    // NOP
label_3bdb78:
    // 0x3bdb78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bdb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bdb7c:
    // 0x3bdb7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bdb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bdb80:
    // 0x3bdb80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bdb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bdb84:
    // 0x3bdb84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bdb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bdb88:
    // 0x3bdb88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bdb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bdb8c:
    // 0x3bdb8c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3bdb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3bdb90:
    // 0x3bdb90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3bdb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3bdb94:
    // 0x3bdb94: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3bdb94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb98:
    // 0x3bdb98: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3bdb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3bdb9c:
    // 0x3bdb9c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3bdb9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdba0:
    // 0x3bdba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdba4:
    // 0x3bdba4: 0xc0ff694  jal         func_3FDA50
label_3bdba8:
    if (ctx->pc == 0x3BDBA8u) {
        ctx->pc = 0x3BDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBA4u;
        // 0x3bdba8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBACu;
        goto label_3bdbac;
    }
    ctx->pc = 0x3BDBA4u;
    SET_GPR_U32(ctx, 31, 0x3BDBACu);
    ctx->pc = 0x3BDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBA4u;
    // 0x3bdba8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDBA4u, 0x3BDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBACu;
label_3bdbac:
    // 0x3bdbac: 0xc117a02  jal         func_45E808
label_3bdbb0:
    if (ctx->pc == 0x3BDBB0u) {
        ctx->pc = 0x3BDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBACu;
        // 0x3bdbb0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBB4u;
        goto label_3bdbb4;
    }
    ctx->pc = 0x3BDBACu;
    SET_GPR_U32(ctx, 31, 0x3BDBB4u);
    ctx->pc = 0x3BDBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBACu;
    // 0x3bdbb0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDBACu, 0x3BDBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBB4u;
label_3bdbb4:
    // 0x3bdbb4: 0xc117170  jal         func_45C5C0
label_3bdbb8:
    if (ctx->pc == 0x3BDBB8u) {
        ctx->pc = 0x3BDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBB4u;
        // 0x3bdbb8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBBCu;
        goto label_3bdbbc;
    }
    ctx->pc = 0x3BDBB4u;
    SET_GPR_U32(ctx, 31, 0x3BDBBCu);
    ctx->pc = 0x3BDBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBB4u;
    // 0x3bdbb8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDBB4u, 0x3BDBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBBCu;
label_3bdbbc:
    // 0x3bdbbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdbbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc0:
    // 0x3bdbc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc4:
    // 0x3bdbc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bdbc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbc8:
    // 0x3bdbc8: 0xc115ce6  jal         func_457398
label_3bdbcc:
    if (ctx->pc == 0x3BDBCCu) {
        ctx->pc = 0x3BDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBC8u;
        // 0x3bdbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBD0u;
        goto label_3bdbd0;
    }
    ctx->pc = 0x3BDBC8u;
    SET_GPR_U32(ctx, 31, 0x3BDBD0u);
    ctx->pc = 0x3BDBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBC8u;
    // 0x3bdbcc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDBC8u, 0x3BDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBD0u;
label_3bdbd0:
    // 0x3bdbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bdbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbd4:
    // 0x3bdbd4: 0x8ed20060  lw          $s2, 0x60($s6)
    ctx->pc = 0x3bdbd4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdbd8:
    // 0x3bdbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bdbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbdc:
    // 0x3bdbdc: 0xc115cd0  jal         func_457340
label_3bdbe0:
    if (ctx->pc == 0x3BDBE0u) {
        ctx->pc = 0x3BDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBDCu;
        // 0x3bdbe0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBE4u;
        goto label_3bdbe4;
    }
    ctx->pc = 0x3BDBDCu;
    SET_GPR_U32(ctx, 31, 0x3BDBE4u);
    ctx->pc = 0x3BDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBDCu;
    // 0x3bdbe0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3BDBDCu, 0x3BDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBE4u;
label_3bdbe4:
    // 0x3bdbe4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bdbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bdbe8:
    // 0x3bdbe8: 0x24632c70  addiu       $v1, $v1, 0x2C70
    ctx->pc = 0x3bdbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11376));
label_3bdbec:
    // 0x3bdbec: 0xc117170  jal         func_45C5C0
label_3bdbf0:
    if (ctx->pc == 0x3BDBF0u) {
        ctx->pc = 0x3BDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDBECu;
        // 0x3bdbf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDBF4u;
        goto label_3bdbf4;
    }
    ctx->pc = 0x3BDBECu;
    SET_GPR_U32(ctx, 31, 0x3BDBF4u);
    ctx->pc = 0x3BDBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDBECu;
    // 0x3bdbf0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDBECu, 0x3BDBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDBF4u;
label_3bdbf4:
    // 0x3bdbf4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bdbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbf8:
    // 0x3bdbf8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3bdbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdbfc:
    // 0x3bdbfc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bdbfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc00:
    // 0x3bdc00: 0xc116ece  jal         func_45BB38
label_3bdc04:
    if (ctx->pc == 0x3BDC04u) {
        ctx->pc = 0x3BDC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC00u;
        // 0x3bdc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC08u;
        goto label_3bdc08;
    }
    ctx->pc = 0x3BDC00u;
    SET_GPR_U32(ctx, 31, 0x3BDC08u);
    ctx->pc = 0x3BDC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC00u;
    // 0x3bdc04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3BDC00u, 0x3BDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC08u;
label_3bdc08:
    // 0x3bdc08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3bdc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc0c:
    // 0x3bdc0c: 0xc117a4c  jal         func_45E930
label_3bdc10:
    if (ctx->pc == 0x3BDC10u) {
        ctx->pc = 0x3BDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC0Cu;
        // 0x3bdc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC14u;
        goto label_3bdc14;
    }
    ctx->pc = 0x3BDC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BDC14u);
    ctx->pc = 0x3BDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC0Cu;
    // 0x3bdc10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDC0Cu, 0x3BDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC14u;
label_3bdc14:
    // 0x3bdc14: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3bdc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3bdc18:
    // 0x3bdc18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3bdc18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc1c:
    // 0x3bdc1c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bdc1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bdc20:
    // 0x3bdc20: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x3bdc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bdc24:
    // 0x3bdc24: 0x40f809  jalr        $v0
label_3bdc28:
    if (ctx->pc == 0x3BDC28u) {
        ctx->pc = 0x3BDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC24u;
        // 0x3bdc28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC2Cu;
        goto label_3bdc2c;
    }
    ctx->pc = 0x3BDC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDC2Cu);
        ctx->pc = 0x3BDC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC24u;
        // 0x3bdc28: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDC24u, 0x3BDC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDC2Cu;
label_3bdc2c:
    // 0x3bdc2c: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3bdc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3bdc30:
    // 0x3bdc30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3bdc30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc34:
    // 0x3bdc34: 0x8ec20060  lw          $v0, 0x60($s6)
    ctx->pc = 0x3bdc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdc38:
    // 0x3bdc38: 0x18400029  blez        $v0, . + 4 + (0x29 << 2)
label_3bdc3c:
    if (ctx->pc == 0x3BDC3Cu) {
        ctx->pc = 0x3BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC38u;
        // 0x3bdc3c: 0x26d10070  addiu       $s1, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC40u;
        goto label_3bdc40;
    }
    ctx->pc = 0x3BDC38u;
    {
        const bool branch_taken_0x3bdc38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3BDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC38u;
        // 0x3bdc3c: 0x26d10070  addiu       $s1, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdc38) {
            ctx->pc = 0x3BDCE0u;
            goto label_3bdce0;
        }
    }
    ctx->pc = 0x3BDC40u;
label_3bdc40:
    // 0x3bdc40: 0xc117a02  jal         func_45E808
label_3bdc44:
    if (ctx->pc == 0x3BDC44u) {
        ctx->pc = 0x3BDC48u;
        goto label_3bdc48;
    }
    ctx->pc = 0x3BDC40u;
    SET_GPR_U32(ctx, 31, 0x3BDC48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDC40u, 0x3BDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC48u;
label_3bdc48:
    // 0x3bdc48: 0xc117170  jal         func_45C5C0
label_3bdc4c:
    if (ctx->pc == 0x3BDC4Cu) {
        ctx->pc = 0x3BDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC48u;
        // 0x3bdc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC50u;
        goto label_3bdc50;
    }
    ctx->pc = 0x3BDC48u;
    SET_GPR_U32(ctx, 31, 0x3BDC50u);
    ctx->pc = 0x3BDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC48u;
    // 0x3bdc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDC48u, 0x3BDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC50u;
label_3bdc50:
    // 0x3bdc50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdc50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc54:
    // 0x3bdc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bdc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc58:
    // 0x3bdc58: 0x240401ac  addiu       $a0, $zero, 0x1AC
    ctx->pc = 0x3bdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
label_3bdc5c:
    // 0x3bdc5c: 0xc115ce6  jal         func_457398
label_3bdc60:
    if (ctx->pc == 0x3BDC60u) {
        ctx->pc = 0x3BDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC5Cu;
        // 0x3bdc60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC64u;
        goto label_3bdc64;
    }
    ctx->pc = 0x3BDC5Cu;
    SET_GPR_U32(ctx, 31, 0x3BDC64u);
    ctx->pc = 0x3BDC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC5Cu;
    // 0x3bdc60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDC5Cu, 0x3BDC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC64u;
label_3bdc64:
    // 0x3bdc64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bdc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc68:
    // 0x3bdc68: 0xc0ef8a0  jal         func_3BE280
label_3bdc6c:
    if (ctx->pc == 0x3BDC6Cu) {
        ctx->pc = 0x3BDC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC68u;
        // 0x3bdc6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC70u;
        goto label_3bdc70;
    }
    ctx->pc = 0x3BDC68u;
    SET_GPR_U32(ctx, 31, 0x3BDC70u);
    ctx->pc = 0x3BDC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC68u;
    // 0x3bdc6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE280u, 0x3BDC68u, 0x3BDC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC70u;
label_3bdc70:
    // 0x3bdc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bdc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc74:
    // 0x3bdc74: 0xc117a4c  jal         func_45E930
label_3bdc78:
    if (ctx->pc == 0x3BDC78u) {
        ctx->pc = 0x3BDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC74u;
        // 0x3bdc78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC7Cu;
        goto label_3bdc7c;
    }
    ctx->pc = 0x3BDC74u;
    SET_GPR_U32(ctx, 31, 0x3BDC7Cu);
    ctx->pc = 0x3BDC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDC74u;
    // 0x3bdc78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDC74u, 0x3BDC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDC7Cu;
label_3bdc7c:
    // 0x3bdc7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bdc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdc80:
    // 0x3bdc80: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdc84:
    // 0x3bdc84: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3bdc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3bdc88:
    // 0x3bdc88: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3bdc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3bdc8c:
    // 0x3bdc8c: 0x40f809  jalr        $v0
label_3bdc90:
    if (ctx->pc == 0x3BDC90u) {
        ctx->pc = 0x3BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC8Cu;
        // 0x3bdc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDC94u;
        goto label_3bdc94;
    }
    ctx->pc = 0x3BDC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDC94u);
        ctx->pc = 0x3BDC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC8Cu;
        // 0x3bdc90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDC8Cu, 0x3BDC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDC94u;
label_3bdc94:
    // 0x3bdc94: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x3bdc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3bdc98:
    // 0x3bdc98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bdc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bdc9c:
    // 0x3bdc9c: 0x16600008  bnez        $s3, . + 4 + (0x8 << 2)
label_3bdca0:
    if (ctx->pc == 0x3BDCA0u) {
        ctx->pc = 0x3BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC9Cu;
        // 0x3bdca0: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCA4u;
        goto label_3bdca4;
    }
    ctx->pc = 0x3BDC9Cu;
    {
        const bool branch_taken_0x3bdc9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BDCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDC9Cu;
        // 0x3bdca0: 0xae830014  sw          $v1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdc9c) {
            ctx->pc = 0x3BDCC0u;
            goto label_3bdcc0;
        }
    }
    ctx->pc = 0x3BDCA4u;
label_3bdca4:
    // 0x3bdca4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdca8:
    // 0x3bdca8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3bdca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3bdcac:
    // 0x3bdcac: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3bdcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3bdcb0:
    // 0x3bdcb0: 0x40f809  jalr        $v0
label_3bdcb4:
    if (ctx->pc == 0x3BDCB4u) {
        ctx->pc = 0x3BDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB0u;
        // 0x3bdcb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCB8u;
        goto label_3bdcb8;
    }
    ctx->pc = 0x3BDCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDCB8u);
        ctx->pc = 0x3BDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB0u;
        // 0x3bdcb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDCB0u, 0x3BDCB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDCB8u;
label_3bdcb8:
    // 0x3bdcb8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3bdcbc:
    if (ctx->pc == 0x3BDCBCu) {
        ctx->pc = 0x3BDCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCB8u;
        // 0x3bdcbc: 0x8ec20060  lw          $v0, 0x60($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCC0u;
        goto label_3bdcc0;
    }
    ctx->pc = 0x3BDCB8u;
    {
        const bool branch_taken_0x3bdcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bdcb8) {
            ctx->pc = 0x3BDCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDCB8u;
            // 0x3bdcbc: 0x8ec20060  lw          $v0, 0x60($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDCD0u;
            goto label_3bdcd0;
        }
    }
    ctx->pc = 0x3BDCC0u;
label_3bdcc0:
    // 0x3bdcc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bdcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bdcc4:
    // 0x3bdcc4: 0xc116f22  jal         func_45BC88
label_3bdcc8:
    if (ctx->pc == 0x3BDCC8u) {
        ctx->pc = 0x3BDCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCC4u;
        // 0x3bdcc8: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCCCu;
        goto label_3bdccc;
    }
    ctx->pc = 0x3BDCC4u;
    SET_GPR_U32(ctx, 31, 0x3BDCCCu);
    ctx->pc = 0x3BDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDCC4u;
    // 0x3bdcc8: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3BDCC4u, 0x3BDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDCCCu;
label_3bdccc:
    // 0x3bdccc: 0x8ec20060  lw          $v0, 0x60($s6)
    ctx->pc = 0x3bdcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 96)));
label_3bdcd0:
    // 0x3bdcd0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3bdcd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_3bdcd4:
    // 0x3bdcd4: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x3bdcd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3bdcd8:
    // 0x3bdcd8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_3bdcdc:
    if (ctx->pc == 0x3BDCDCu) {
        ctx->pc = 0x3BDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCD8u;
        // 0x3bdcdc: 0x26310194  addiu       $s1, $s1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 404));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDCE0u;
        goto label_3bdce0;
    }
    ctx->pc = 0x3BDCD8u;
    {
        const bool branch_taken_0x3bdcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDCD8u;
        // 0x3bdcdc: 0x26310194  addiu       $s1, $s1, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdcd8) {
            ctx->pc = 0x3BDC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bdc40;
        }
    }
    ctx->pc = 0x3BDCE0u;
label_3bdce0:
    // 0x3bdce0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3bdce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdce4:
    // 0x3bdce4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3bdce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bdce8:
    // 0x3bdce8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3bdce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdcec:
    // 0x3bdcec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3bdcecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdcf0:
    // 0x3bdcf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3bdcf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdcf4:
    // 0x3bdcf4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3bdcf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdcf8:
    // 0x3bdcf8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3bdcf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdcfc:
    // 0x3bdcfc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3bdcfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdd00:
    // 0x3bdd00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdd04:
    // 0x3bdd04: 0x3e00008  jr          $ra
label_3bdd08:
    if (ctx->pc == 0x3BDD08u) {
        ctx->pc = 0x3BDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD04u;
        // 0x3bdd08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD0Cu;
        goto label_3bdd0c;
    }
    ctx->pc = 0x3BDD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD04u;
        // 0x3bdd08: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDD0Cu;
label_3bdd0c:
    // 0x3bdd0c: 0x0  nop
    ctx->pc = 0x3bdd0cu;
    // NOP
label_3bdd10:
    // 0x3bdd10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bdd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bdd14:
    // 0x3bdd14: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x3bdd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3bdd18:
    // 0x3bdd18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bdd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bdd1c:
    // 0x3bdd1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bdd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bdd20:
    // 0x3bdd20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bdd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bdd24:
    // 0x3bdd24: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3bdd28:
    if (ctx->pc == 0x3BDD28u) {
        ctx->pc = 0x3BDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD24u;
        // 0x3bdd28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD2Cu;
        goto label_3bdd2c;
    }
    ctx->pc = 0x3BDD24u;
    {
        const bool branch_taken_0x3bdd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD24u;
        // 0x3bdd28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd24) {
            ctx->pc = 0x3BDD70u;
            goto label_3bdd70;
        }
    }
    ctx->pc = 0x3BDD2Cu;
label_3bdd2c:
    // 0x3bdd2c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bdd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3bdd30:
    // 0x3bdd30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3bdd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3bdd34:
    // 0x3bdd34: 0x24429400  addiu       $v0, $v0, -0x6C00
    ctx->pc = 0x3bdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939648));
label_3bdd38:
    // 0x3bdd38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bdd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bdd3c:
    // 0x3bdd3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bdd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bdd40:
    // 0x3bdd40: 0x800008  jr          $a0
label_3bdd44:
    if (ctx->pc == 0x3BDD44u) {
        ctx->pc = 0x3BDD48u;
        goto label_3bdd48;
    }
    ctx->pc = 0x3BDD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BDD48u: goto label_3bdd48;
            case 0x3BDD50u: goto label_3bdd50;
            case 0x3BDD58u: goto label_3bdd58;
            case 0x3BDD60u: goto label_3bdd60;
            case 0x3BDD68u: goto label_3bdd68;
            case 0x3BDD70u: goto label_3bdd70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDD40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BDD48u;
label_3bdd48:
    // 0x3bdd48: 0x1000000a  b           . + 4 + (0xA << 2)
label_3bdd4c:
    if (ctx->pc == 0x3BDD4Cu) {
        ctx->pc = 0x3BDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD48u;
        // 0x3bdd4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD50u;
        goto label_3bdd50;
    }
    ctx->pc = 0x3BDD48u;
    {
        const bool branch_taken_0x3bdd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD48u;
        // 0x3bdd4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd48) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD50u;
label_3bdd50:
    // 0x3bdd50: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bdd54:
    if (ctx->pc == 0x3BDD54u) {
        ctx->pc = 0x3BDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD50u;
        // 0x3bdd54: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD58u;
        goto label_3bdd58;
    }
    ctx->pc = 0x3BDD50u;
    {
        const bool branch_taken_0x3bdd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD50u;
        // 0x3bdd54: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd50) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD58u;
label_3bdd58:
    // 0x3bdd58: 0x10000006  b           . + 4 + (0x6 << 2)
label_3bdd5c:
    if (ctx->pc == 0x3BDD5Cu) {
        ctx->pc = 0x3BDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD58u;
        // 0x3bdd5c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD60u;
        goto label_3bdd60;
    }
    ctx->pc = 0x3BDD58u;
    {
        const bool branch_taken_0x3bdd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD58u;
        // 0x3bdd5c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd58) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD60u;
label_3bdd60:
    // 0x3bdd60: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bdd64:
    if (ctx->pc == 0x3BDD64u) {
        ctx->pc = 0x3BDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD60u;
        // 0x3bdd64: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD68u;
        goto label_3bdd68;
    }
    ctx->pc = 0x3BDD60u;
    {
        const bool branch_taken_0x3bdd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD60u;
        // 0x3bdd64: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd60) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD68u;
label_3bdd68:
    // 0x3bdd68: 0x10000002  b           . + 4 + (0x2 << 2)
label_3bdd6c:
    if (ctx->pc == 0x3BDD6Cu) {
        ctx->pc = 0x3BDD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD68u;
        // 0x3bdd6c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD70u;
        goto label_3bdd70;
    }
    ctx->pc = 0x3BDD68u;
    {
        const bool branch_taken_0x3bdd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD68u;
        // 0x3bdd6c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd68) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD70u;
label_3bdd70:
    // 0x3bdd70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bdd70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdd74:
    // 0x3bdd74: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3bdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3bdd78:
    // 0x3bdd78: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_3bdd7c:
    if (ctx->pc == 0x3BDD7Cu) {
        ctx->pc = 0x3BDD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD78u;
        // 0x3bdd7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDD80u;
        goto label_3bdd80;
    }
    ctx->pc = 0x3BDD78u;
    {
        const bool branch_taken_0x3bdd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3bdd78) {
            ctx->pc = 0x3BDD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDD78u;
            // 0x3bdd7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDD88u;
            goto label_3bdd88;
        }
    }
    ctx->pc = 0x3BDD80u;
label_3bdd80:
    // 0x3bdd80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bdd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bdd84:
    // 0x3bdd84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3bdd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3bdd88:
    // 0x3bdd88: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3bdd88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_3bdd8c:
    // 0x3bdd8c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bdd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bdd90:
    // 0x3bdd90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bdd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3bdd94:
    // 0x3bdd94: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bdd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3bdd98:
    // 0x3bdd98: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3bdd98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3bdd9c:
    // 0x3bdd9c: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x3bdd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
label_3bdda0:
    // 0x3bdda0: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x3bdda0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_3bdda4:
    // 0x3bdda4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x3bdda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bdda8:
    // 0x3bdda8: 0xc0ff69a  jal         func_3FDA68
label_3bddac:
    if (ctx->pc == 0x3BDDACu) {
        ctx->pc = 0x3BDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDA8u;
        // 0x3bddac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDB0u;
        goto label_3bddb0;
    }
    ctx->pc = 0x3BDDA8u;
    SET_GPR_U32(ctx, 31, 0x3BDDB0u);
    ctx->pc = 0x3BDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDDA8u;
    // 0x3bddac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA68u, 0x3BDDA8u, 0x3BDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDDB0u;
label_3bddb0:
    // 0x3bddb0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3bddb4:
    // 0x3bddb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3bddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bddb8:
    // 0x3bddb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bddb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bddbc:
    // 0x3bddbc: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x3bddbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
label_3bddc0:
    // 0x3bddc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bddc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bddc4:
    // 0x3bddc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bddc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bddc8:
    // 0x3bddc8: 0x3e00008  jr          $ra
label_3bddcc:
    if (ctx->pc == 0x3BDDCCu) {
        ctx->pc = 0x3BDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDC8u;
        // 0x3bddcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDD0u;
        goto label_3bddd0;
    }
    ctx->pc = 0x3BDDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDC8u;
        // 0x3bddcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDD0u;
label_3bddd0:
    // 0x3bddd0: 0x3e00008  jr          $ra
label_3bddd4:
    if (ctx->pc == 0x3BDDD4u) {
        ctx->pc = 0x3BDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDD0u;
        // 0x3bddd4: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDD8u;
        goto label_3bddd8;
    }
    ctx->pc = 0x3BDDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDD0u;
        // 0x3bddd4: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDD8u;
label_3bddd8:
    // 0x3bddd8: 0x3e00008  jr          $ra
label_3bdddc:
    if (ctx->pc == 0x3BDDDCu) {
        ctx->pc = 0x3BDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDD8u;
        // 0x3bdddc: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDE0u;
        goto label_3bdde0;
    }
    ctx->pc = 0x3BDDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDD8u;
        // 0x3bdddc: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDE0u;
label_3bdde0:
    // 0x3bdde0: 0x3e00008  jr          $ra
label_3bdde4:
    if (ctx->pc == 0x3BDDE4u) {
        ctx->pc = 0x3BDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDE0u;
        // 0x3bdde4: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDE8u;
        goto label_3bdde8;
    }
    ctx->pc = 0x3BDDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDE0u;
        // 0x3bdde4: 0x8c820020  lw          $v0, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDE8u;
label_3bdde8:
    // 0x3bdde8: 0x3e00008  jr          $ra
label_3bddec:
    if (ctx->pc == 0x3BDDECu) {
        ctx->pc = 0x3BDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDE8u;
        // 0x3bddec: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDDF0u;
        goto label_3bddf0;
    }
    ctx->pc = 0x3BDDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDE8u;
        // 0x3bddec: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDF0u;
label_3bddf0:
    // 0x3bddf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bddf4:
    // 0x3bddf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bddf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bddf8:
    // 0x3bddf8: 0xc0ff694  jal         func_3FDA50
label_3bddfc:
    if (ctx->pc == 0x3BDDFCu) {
        ctx->pc = 0x3BDDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDF8u;
        // 0x3bddfc: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE00u;
        goto label_3bde00;
    }
    ctx->pc = 0x3BDDF8u;
    SET_GPR_U32(ctx, 31, 0x3BDE00u);
    ctx->pc = 0x3BDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDDF8u;
    // 0x3bddfc: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDDF8u, 0x3BDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE00u;
label_3bde00:
    // 0x3bde00: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x3bde00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_3bde04:
    // 0x3bde04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bde08:
    // 0x3bde08: 0x3e00008  jr          $ra
label_3bde0c:
    if (ctx->pc == 0x3BDE0Cu) {
        ctx->pc = 0x3BDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE08u;
        // 0x3bde0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE10u;
        goto label_3bde10;
    }
    ctx->pc = 0x3BDE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE08u;
        // 0x3bde0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDE10u;
label_3bde10:
    // 0x3bde10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bde10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bde14:
    // 0x3bde14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bde14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bde18:
    // 0x3bde18: 0xc0ff694  jal         func_3FDA50
label_3bde1c:
    if (ctx->pc == 0x3BDE1Cu) {
        ctx->pc = 0x3BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE18u;
        // 0x3bde1c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE20u;
        goto label_3bde20;
    }
    ctx->pc = 0x3BDE18u;
    SET_GPR_U32(ctx, 31, 0x3BDE20u);
    ctx->pc = 0x3BDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDE18u;
    // 0x3bde1c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDE18u, 0x3BDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE20u;
label_3bde20:
    // 0x3bde20: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x3bde20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_3bde24:
    // 0x3bde24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bde28:
    // 0x3bde28: 0x3e00008  jr          $ra
label_3bde2c:
    if (ctx->pc == 0x3BDE2Cu) {
        ctx->pc = 0x3BDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE28u;
        // 0x3bde2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE30u;
        goto label_3bde30;
    }
    ctx->pc = 0x3BDE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE28u;
        // 0x3bde2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDE30u;
label_3bde30:
    // 0x3bde30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bde30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bde34:
    // 0x3bde34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bde34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bde38:
    // 0x3bde38: 0xc0ff694  jal         func_3FDA50
label_3bde3c:
    if (ctx->pc == 0x3BDE3Cu) {
        ctx->pc = 0x3BDE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE38u;
        // 0x3bde3c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE40u;
        goto label_3bde40;
    }
    ctx->pc = 0x3BDE38u;
    SET_GPR_U32(ctx, 31, 0x3BDE40u);
    ctx->pc = 0x3BDE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDE38u;
    // 0x3bde3c: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA50u, 0x3BDE38u, 0x3BDE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDE40u;
label_3bde40:
    // 0x3bde40: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x3bde40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_3bde44:
    // 0x3bde44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bde44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bde48:
    // 0x3bde48: 0x3e00008  jr          $ra
label_3bde4c:
    if (ctx->pc == 0x3BDE4Cu) {
        ctx->pc = 0x3BDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE48u;
        // 0x3bde4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDE50u;
        goto label_fallthrough_0x3bde48;
    }
    ctx->pc = 0x3BDE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDE48u;
        // 0x3bde4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bde48:
    ctx->pc = 0x3BDE50u;
}
